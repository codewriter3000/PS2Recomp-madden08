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

// Function: FUN_00432250
// Address: 0x432250 - 0x432364
void FUN_00432250_0x432250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432250_0x432250");
#endif

    switch (ctx->pc) {
        case 0x432278u: goto label_432278;
        case 0x432280u: goto label_432280;
        case 0x432288u: goto label_432288;
        case 0x4322a0u: goto label_4322a0;
        case 0x4322a8u: goto label_4322a8;
        case 0x4322b0u: goto label_4322b0;
        case 0x4322c4u: goto label_4322c4;
        case 0x4322f8u: goto label_4322f8;
        case 0x432300u: goto label_432300;
        case 0x432308u: goto label_432308;
        case 0x432320u: goto label_432320;
        case 0x432328u: goto label_432328;
        case 0x432338u: goto label_432338;
        default: break;
    }

    ctx->pc = 0x432250u;

    // 0x432250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x432250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x432254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x432254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432258: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x432258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x43225c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x43225cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x432260: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x432260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x432264: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x432264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x432268: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x432268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43226c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432270: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x432270u;
    SET_GPR_U32(ctx, 31, 0x432278u);
    ctx->pc = 0x432274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432270u;
    // 0x432274: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x432270u, 0x432278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432278u;
label_432278:
    // 0x432278: 0xc186720  jal         func_619C80
    ctx->pc = 0x432278u;
    SET_GPR_U32(ctx, 31, 0x432280u);
    ctx->pc = 0x43227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432278u;
    // 0x43227c: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x432278u, 0x432280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432280u;
label_432280:
    // 0x432280: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x432280u;
    SET_GPR_U32(ctx, 31, 0x432288u);
    ctx->pc = 0x432284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432280u;
    // 0x432284: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x432280u, 0x432288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432288u;
label_432288:
    // 0x432288: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x432288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43228c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x43228cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x432290: 0x24a585e0  addiu       $a1, $a1, -0x7A20
    ctx->pc = 0x432290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936032));
    // 0x432294: 0x24c685f0  addiu       $a2, $a2, -0x7A10
    ctx->pc = 0x432294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936048));
    // 0x432298: 0xc105c9e  jal         func_417278
    ctx->pc = 0x432298u;
    SET_GPR_U32(ctx, 31, 0x4322A0u);
    ctx->pc = 0x43229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432298u;
    // 0x43229c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x432298u, 0x4322A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322A0u;
label_4322a0:
    // 0x4322a0: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x4322A0u;
    SET_GPR_U32(ctx, 31, 0x4322A8u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x4322A0u, 0x4322A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322A8u;
label_4322a8:
    // 0x4322a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4322A8u;
    {
        const bool branch_taken_0x4322a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4322ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4322A8u;
        // 0x4322ac: 0x2a22000b  slti        $v0, $s1, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4322a8) {
            ctx->pc = 0x4322B4u;
            goto label_4322b4;
        }
    }
    ctx->pc = 0x4322B0u;
label_4322b0:
    // 0x4322b0: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x4322b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
label_4322b4:
    // 0x4322b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4322B4u;
    {
        const bool branch_taken_0x4322b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4322B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4322B4u;
        // 0x4322b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4322b4) {
            ctx->pc = 0x4322D8u;
            goto label_4322d8;
        }
    }
    ctx->pc = 0x4322BCu;
    // 0x4322bc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4322BCu;
    SET_GPR_U32(ctx, 31, 0x4322C4u);
    ctx->pc = 0x4322C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4322BCu;
    // 0x4322c0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4322BCu, 0x4322C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322C4u;
label_4322c4:
    // 0x4322c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4322c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4322c8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4322c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4322cc: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4322ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4322d0: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4322D0u;
    {
        const bool branch_taken_0x4322d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4322d0) {
            ctx->pc = 0x4322D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4322D0u;
            // 0x4322d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4322B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4322b0;
        }
    }
    ctx->pc = 0x4322D8u;
label_4322d8:
    // 0x4322d8: 0x26103e00  addiu       $s0, $s0, 0x3E00
    ctx->pc = 0x4322d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15872));
    // 0x4322dc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4322dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4322e0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x4322e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x4322e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4322e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4322e8: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x4322e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    // 0x4322ec: 0x96420b9c  lhu         $v0, 0xB9C($s2)
    ctx->pc = 0x4322ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4322f0: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x4322F0u;
    SET_GPR_U32(ctx, 31, 0x4322F8u);
    ctx->pc = 0x4322F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4322F0u;
    // 0x4322f4: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x4322F0u, 0x4322F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4322F8u;
label_4322f8:
    // 0x4322f8: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4322F8u;
    SET_GPR_U32(ctx, 31, 0x432300u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4322F8u, 0x432300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432300u;
label_432300:
    // 0x432300: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x432300u;
    SET_GPR_U32(ctx, 31, 0x432308u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x432300u, 0x432308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432308u;
label_432308:
    // 0x432308: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x432308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43230c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x43230cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432310: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432314: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x432314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432318: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x432318u;
    SET_GPR_U32(ctx, 31, 0x432320u);
    ctx->pc = 0x43231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432318u;
    // 0x43231c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x432318u, 0x432320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432320u;
label_432320:
    // 0x432320: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x432320u;
    SET_GPR_U32(ctx, 31, 0x432328u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x432320u, 0x432328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432328u;
label_432328:
    // 0x432328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x432328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43232c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x43232cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x432330: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x432330u;
    SET_GPR_U32(ctx, 31, 0x432338u);
    ctx->pc = 0x432334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432330u;
    // 0x432334: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x432330u, 0x432338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432338u;
label_432338:
    // 0x432338: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x432338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x43233c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x43233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x432340: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x432340u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x432344: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x432344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x432348: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x432348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x43234c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x43234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x432350: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x432350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x432354: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x432354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43235c: 0x3e00008  jr          $ra
    ctx->pc = 0x43235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43235Cu;
        // 0x432360: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432364u;
}
