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

// Function: FUN_0041c098
// Address: 0x41c098 - 0x41c140
void FUN_0041c098_0x41c098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c098_0x41c098");
#endif

    switch (ctx->pc) {
        case 0x41c0acu: goto label_41c0ac;
        case 0x41c0ecu: goto label_41c0ec;
        case 0x41c0f8u: goto label_41c0f8;
        case 0x41c104u: goto label_41c104;
        case 0x41c110u: goto label_41c110;
        case 0x41c118u: goto label_41c118;
        case 0x41c124u: goto label_41c124;
        case 0x41c130u: goto label_41c130;
        default: break;
    }

    ctx->pc = 0x41c098u;

    // 0x41c098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x41c098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x41c09c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41c09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x41c0a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41c0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41c0a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41C0A4u;
    SET_GPR_U32(ctx, 31, 0x41C0ACu);
    ctx->pc = 0x41C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C0A4u;
    // 0x41c0a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41C0A4u, 0x41C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C0ACu;
label_41c0ac:
    // 0x41c0ac: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x41c0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41c0b0: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x41c0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x41c0b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x41c0b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41c0b8: 0x346338e4  ori         $v1, $v1, 0x38E4
    ctx->pc = 0x41c0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14564);
    // 0x41c0bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41c0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c0c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41c0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c0c4: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x41c0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x41c0c8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41c0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41c0cc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x41c0ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41c0d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41c0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c0d4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x41c0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x41c0d8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x41c0d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x41c0dc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x41c0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x41c0e0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x41c0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x41c0e4: 0xc147406  jal         func_51D018
    ctx->pc = 0x41C0E4u;
    SET_GPR_U32(ctx, 31, 0x41C0ECu);
    ctx->pc = 0x41C0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C0E4u;
    // 0x41c0e8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41C0E4u, 0x41C0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C0ECu;
label_41c0ec:
    // 0x41c0ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41c0ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c0f0: 0xc147514  jal         func_51D450
    ctx->pc = 0x41C0F0u;
    SET_GPR_U32(ctx, 31, 0x41C0F8u);
    ctx->pc = 0x41C0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C0F0u;
    // 0x41c0f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41C0F0u, 0x41C0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C0F8u;
label_41c0f8:
    // 0x41c0f8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x41c0f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41c0fc: 0xc148036  jal         func_5200D8
    ctx->pc = 0x41C0FCu;
    SET_GPR_U32(ctx, 31, 0x41C104u);
    ctx->pc = 0x41C100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C0FCu;
    // 0x41c100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x41C0FCu, 0x41C104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C104u;
label_41c104:
    // 0x41c104: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x41c104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41c108: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x41C108u;
    SET_GPR_U32(ctx, 31, 0x41C110u);
    ctx->pc = 0x41C10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C108u;
    // 0x41c10c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x41C108u, 0x41C110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C110u;
label_41c110:
    // 0x41c110: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x41C110u;
    SET_GPR_U32(ctx, 31, 0x41C118u);
    ctx->pc = 0x41C114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C110u;
    // 0x41c114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x41C110u, 0x41C118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C118u;
label_41c118:
    // 0x41c118: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41c118u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41c11c: 0xc10d76c  jal         func_435DB0
    ctx->pc = 0x41C11Cu;
    SET_GPR_U32(ctx, 31, 0x41C124u);
    ctx->pc = 0x41C120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C11Cu;
    // 0x41c120: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DB0u, 0x41C11Cu, 0x41C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C124u;
label_41c124:
    // 0x41c124: 0x9205156b  lbu         $a1, 0x156B($s0)
    ctx->pc = 0x41c124u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x41c128: 0xc10d77c  jal         func_435DF0
    ctx->pc = 0x41C128u;
    SET_GPR_U32(ctx, 31, 0x41C130u);
    ctx->pc = 0x41C12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C128u;
    // 0x41c12c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435DF0u, 0x41C128u, 0x41C130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C130u;
label_41c130:
    // 0x41c130: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x41c130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41c134: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41c134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41c138: 0x3e00008  jr          $ra
    ctx->pc = 0x41C138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C138u;
        // 0x41c13c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C140u;
}
