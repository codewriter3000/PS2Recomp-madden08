#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00628978
// Address: 0x628978 - 0x628a60
void sub_00628978_0x628978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00628978_0x628978");
#endif

    switch (ctx->pc) {
        case 0x628994u: goto label_628994;
        case 0x62899cu: goto label_62899c;
        case 0x6289c0u: goto label_6289c0;
        case 0x6289ccu: goto label_6289cc;
        case 0x6289dcu: goto label_6289dc;
        case 0x6289e8u: goto label_6289e8;
        case 0x628a00u: goto label_628a00;
        case 0x628a14u: goto label_628a14;
        case 0x628a20u: goto label_628a20;
        default: break;
    }

    ctx->pc = 0x628978u;

    // 0x628978: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x628978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62897c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x62897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x628980: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x628980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x628984: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x628984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x628988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x628988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62898c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62898Cu;
    SET_GPR_U32(ctx, 31, 0x628994u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62898Cu, 0x628994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628994u;
label_628994:
    // 0x628994: 0xc147480  jal         func_51D200
    ctx->pc = 0x628994u;
    SET_GPR_U32(ctx, 31, 0x62899Cu);
    ctx->pc = 0x628998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628994u;
    // 0x628998: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x628994u, 0x62899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62899Cu;
label_62899c:
    // 0x62899c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62899Cu;
    {
        const bool branch_taken_0x62899c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62899c) {
            ctx->pc = 0x6289B8u;
            goto label_6289b8;
        }
    }
    ctx->pc = 0x6289A4u;
    // 0x6289a4: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x6289a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6289a8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x6289a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x6289ac: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x6289acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6289b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6289B0u;
    {
        const bool branch_taken_0x6289b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6289B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6289B0u;
        // 0x6289b4: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6289b0) {
            ctx->pc = 0x6289E8u;
            goto label_6289e8;
        }
    }
    ctx->pc = 0x6289B8u;
label_6289b8:
    // 0x6289b8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6289B8u;
    SET_GPR_U32(ctx, 31, 0x6289C0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6289B8u, 0x6289C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6289C0u;
label_6289c0:
    // 0x6289c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6289c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6289c4: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x6289C4u;
    SET_GPR_U32(ctx, 31, 0x6289CCu);
    ctx->pc = 0x6289C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6289C4u;
    // 0x6289c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x6289C4u, 0x6289CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6289CCu;
label_6289cc:
    // 0x6289cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6289CCu;
    {
        const bool branch_taken_0x6289cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6289D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6289CCu;
        // 0x6289d0: 0x8f839cec  lw          $v1, -0x6314($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6289cc) {
            ctx->pc = 0x6289ECu;
            goto label_6289ec;
        }
    }
    ctx->pc = 0x6289D4u;
    // 0x6289d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x6289D4u;
    SET_GPR_U32(ctx, 31, 0x6289DCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x6289D4u, 0x6289DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6289DCu;
label_6289dc:
    // 0x6289dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6289dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6289e0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x6289E0u;
    SET_GPR_U32(ctx, 31, 0x6289E8u);
    ctx->pc = 0x6289E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6289E0u;
    // 0x6289e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x6289E0u, 0x6289E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6289E8u;
label_6289e8:
    // 0x6289e8: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x6289e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
label_6289ec:
    // 0x6289ec: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x6289ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6289f0: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6289F0u;
    {
        const bool branch_taken_0x6289f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6289F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6289F0u;
        // 0x6289f4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6289f0) {
            ctx->pc = 0x628A44u;
            goto label_628a44;
        }
    }
    ctx->pc = 0x6289F8u;
    // 0x6289f8: 0x8c700008  lw          $s0, 0x8($v1)
    ctx->pc = 0x6289f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6289fc: 0x0  nop
    ctx->pc = 0x6289fcu;
    // NOP
label_628a00:
    // 0x628a00: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x628a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x628a04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x628a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x628a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628a0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628A0Cu;
    SET_GPR_U32(ctx, 31, 0x628A14u);
    ctx->pc = 0x628A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628A0Cu;
    // 0x628a10: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628A0Cu, 0x628A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628A14u;
label_628a14:
    // 0x628a14: 0x244401b0  addiu       $a0, $v0, 0x1B0
    ctx->pc = 0x628a14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x628a18: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x628A18u;
    SET_GPR_U32(ctx, 31, 0x628A20u);
    ctx->pc = 0x628A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628A18u;
    // 0x628a1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x628A18u, 0x628A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628A20u;
label_628a20:
    // 0x628a20: 0xa2110004  sb          $s1, 0x4($s0)
    ctx->pc = 0x628a20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x628a24: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x628a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x628a28: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x628a28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x628a2c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x628a2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x628a30: 0x8f839cec  lw          $v1, -0x6314($gp)
    ctx->pc = 0x628a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628a34: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x628a34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x628a38: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x628a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x628a3c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x628A3Cu;
    {
        const bool branch_taken_0x628a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x628a3c) {
            ctx->pc = 0x628A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x628A3Cu;
            // 0x628a40: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x628A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_628a00;
        }
    }
    ctx->pc = 0x628A44u;
label_628a44:
    // 0x628a44: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x628a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x628a48: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x628a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x628a4c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x628a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x628a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628a54: 0x3e00008  jr          $ra
    ctx->pc = 0x628A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628A54u;
        // 0x628a58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628A5Cu;
    // 0x628a5c: 0x0  nop
    ctx->pc = 0x628a5cu;
    // NOP
}
