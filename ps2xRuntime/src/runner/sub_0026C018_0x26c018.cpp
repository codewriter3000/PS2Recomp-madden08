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

// Function: sub_0026C018
// Address: 0x26c018 - 0x26c130
void sub_0026C018_0x26c018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026C018_0x26c018");
#endif

    switch (ctx->pc) {
        case 0x26c040u: goto label_26c040;
        case 0x26c048u: goto label_26c048;
        case 0x26c058u: goto label_26c058;
        case 0x26c074u: goto label_26c074;
        case 0x26c07cu: goto label_26c07c;
        case 0x26c08cu: goto label_26c08c;
        case 0x26c0b0u: goto label_26c0b0;
        case 0x26c0d0u: goto label_26c0d0;
        case 0x26c0f0u: goto label_26c0f0;
        case 0x26c110u: goto label_26c110;
        default: break;
    }

    ctx->pc = 0x26c018u;

    // 0x26c018: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x26c018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26c01c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26c01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26c020: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x26c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x26c024: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x26c024u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x26c028: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26c028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c02c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x26c02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x26c030: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26c030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26c034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26c038: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x26C038u;
    SET_GPR_U32(ctx, 31, 0x26C040u);
    ctx->pc = 0x26C03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C038u;
    // 0x26c03c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26C038u, 0x26C040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C040u;
label_26c040:
    // 0x26c040: 0xc1b136a  jal         func_6C4DA8
    ctx->pc = 0x26C040u;
    SET_GPR_U32(ctx, 31, 0x26C048u);
    ctx->pc = 0x26C044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C040u;
    // 0x26c044: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4DA8u, 0x26C040u, 0x26C048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C048u;
label_26c048:
    // 0x26c048: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x26C048u;
    {
        const bool branch_taken_0x26c048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C048u;
        // 0x26c04c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c048) {
            ctx->pc = 0x26C114u;
            goto label_26c114;
        }
    }
    ctx->pc = 0x26C050u;
    // 0x26c050: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26C050u;
    SET_GPR_U32(ctx, 31, 0x26C058u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26C050u, 0x26C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C058u;
label_26c058:
    // 0x26c058: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26c058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26c05c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26c05cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26c060: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26c060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26c064: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26c064u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c068: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26c068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c06c: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x26C06Cu;
    SET_GPR_U32(ctx, 31, 0x26C074u);
    ctx->pc = 0x26C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C06Cu;
    // 0x26c070: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x26C06Cu, 0x26C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C074u;
label_26c074:
    // 0x26c074: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26C074u;
    SET_GPR_U32(ctx, 31, 0x26C07Cu);
    ctx->pc = 0x26C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C074u;
    // 0x26c078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26C074u, 0x26C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C07Cu;
label_26c07c:
    // 0x26c07c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26c07cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c080: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26c080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c084: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x26C084u;
    SET_GPR_U32(ctx, 31, 0x26C08Cu);
    ctx->pc = 0x26C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C084u;
    // 0x26c088: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x26C084u, 0x26C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C08Cu;
label_26c08c:
    // 0x26c08c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26c08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c090: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c094: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26c094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26c098: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c09c: 0x240700b0  addiu       $a3, $zero, 0xB0
    ctx->pc = 0x26c09cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x26c0a0: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x26c0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x26c0a4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c0a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0a8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C0A8u;
    SET_GPR_U32(ctx, 31, 0x26C0B0u);
    ctx->pc = 0x26C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C0A8u;
    // 0x26c0ac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C0A8u, 0x26C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C0B0u;
label_26c0b0:
    // 0x26c0b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0b4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x26c0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26c0b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26c0b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0bc: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x26c0bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x26c0c0: 0x240800ef  addiu       $t0, $zero, 0xEF
    ctx->pc = 0x26c0c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x26c0c4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c0c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0c8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C0C8u;
    SET_GPR_U32(ctx, 31, 0x26C0D0u);
    ctx->pc = 0x26C0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C0C8u;
    // 0x26c0cc: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C0C8u, 0x26C0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C0D0u;
label_26c0d0:
    // 0x26c0d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26c0d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0d8: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x26c0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x26c0dc: 0x240700b0  addiu       $a3, $zero, 0xB0
    ctx->pc = 0x26c0dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    // 0x26c0e0: 0x240800cf  addiu       $t0, $zero, 0xCF
    ctx->pc = 0x26c0e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x26c0e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26c0e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0e8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C0E8u;
    SET_GPR_U32(ctx, 31, 0x26C0F0u);
    ctx->pc = 0x26C0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C0E8u;
    // 0x26c0ec: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C0E8u, 0x26C0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C0F0u;
label_26c0f0:
    // 0x26c0f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26c0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26c0f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c0f8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26c0f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26c0fc: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x26c0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x26c100: 0x240700d0  addiu       $a3, $zero, 0xD0
    ctx->pc = 0x26c100u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x26c104: 0x240800ef  addiu       $t0, $zero, 0xEF
    ctx->pc = 0x26c104u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    // 0x26c108: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26C108u;
    SET_GPR_U32(ctx, 31, 0x26C110u);
    ctx->pc = 0x26C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26C108u;
    // 0x26c10c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26C108u, 0x26C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26C110u;
label_26c110:
    // 0x26c110: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26c110u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26c114:
    // 0x26c114: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26c114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26c118: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x26c118u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26c11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26c11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c120: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x26c120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26c124: 0x3e00008  jr          $ra
    ctx->pc = 0x26C124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C124u;
        // 0x26c128: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C12Cu;
    // 0x26c12c: 0x0  nop
    ctx->pc = 0x26c12cu;
    // NOP
}
