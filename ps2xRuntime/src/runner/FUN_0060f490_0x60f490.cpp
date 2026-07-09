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

// Function: FUN_0060f490
// Address: 0x60f490 - 0x60f518
void FUN_0060f490_0x60f490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060f490_0x60f490");
#endif

    switch (ctx->pc) {
        case 0x60f4b0u: goto label_60f4b0;
        case 0x60f4c0u: goto label_60f4c0;
        case 0x60f4d0u: goto label_60f4d0;
        case 0x60f4dcu: goto label_60f4dc;
        case 0x60f4ecu: goto label_60f4ec;
        case 0x60f4fcu: goto label_60f4fc;
        default: break;
    }

    ctx->pc = 0x60f490u;

    // 0x60f490: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x60f490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x60f494: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x60f494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x60f498: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x60f498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x60f49c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x60f49cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x60f4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x60f4a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60f4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60f4a8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60F4A8u;
    SET_GPR_U32(ctx, 31, 0x60F4B0u);
    ctx->pc = 0x60F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4A8u;
    // 0x60f4ac: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60F4A8u, 0x60F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4B0u;
label_60f4b0:
    // 0x60f4b0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x60f4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60f4b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4b8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x60F4B8u;
    SET_GPR_U32(ctx, 31, 0x60F4C0u);
    ctx->pc = 0x60F4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4B8u;
    // 0x60f4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x60F4B8u, 0x60F4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4C0u;
label_60f4c0:
    // 0x60f4c0: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x60f4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x60f4c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4c8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60F4C8u;
    SET_GPR_U32(ctx, 31, 0x60F4D0u);
    ctx->pc = 0x60F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4C8u;
    // 0x60f4cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60F4C8u, 0x60F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4D0u;
label_60f4d0:
    // 0x60f4d0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x60f4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x60f4d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x60F4D4u;
    SET_GPR_U32(ctx, 31, 0x60F4DCu);
    ctx->pc = 0x60F4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4D4u;
    // 0x60f4d8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x60F4D4u, 0x60F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4DCu;
label_60f4dc:
    // 0x60f4dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60f4dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60f4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4e4: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x60F4E4u;
    SET_GPR_U32(ctx, 31, 0x60F4ECu);
    ctx->pc = 0x60F4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4E4u;
    // 0x60f4e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x60F4E4u, 0x60F4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4ECu;
label_60f4ec:
    // 0x60f4ec: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x60f4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x60f4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60f4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f4f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60F4F4u;
    SET_GPR_U32(ctx, 31, 0x60F4FCu);
    ctx->pc = 0x60F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F4F4u;
    // 0x60f4f8: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60F4F4u, 0x60F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F4FCu;
label_60f4fc:
    // 0x60f4fc: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x60f4fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x60f500: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x60f500u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60f504: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x60f504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60f508: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x60f508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60f50c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60f50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60f510: 0x3e00008  jr          $ra
    ctx->pc = 0x60F510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F510u;
        // 0x60f514: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F518u;
}
