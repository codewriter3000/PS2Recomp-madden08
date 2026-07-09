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

// Function: sub_00784890
// Address: 0x784890 - 0x784920
void sub_00784890_0x784890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00784890_0x784890");
#endif

    switch (ctx->pc) {
        case 0x7848acu: goto label_7848ac;
        case 0x7848d8u: goto label_7848d8;
        default: break;
    }

    ctx->pc = 0x784890u;

    // 0x784890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x784890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x784894: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x784894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x784898: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x784898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78489c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x78489cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7848a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7848a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7848a4: 0xc1e18ec  jal         func_7863B0
    ctx->pc = 0x7848A4u;
    SET_GPR_U32(ctx, 31, 0x7848ACu);
    ctx->pc = 0x7848A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7848A4u;
    // 0x7848a8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7863B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7863B0u, 0x7848A4u, 0x7848ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7848ACu;
label_7848ac:
    // 0x7848ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7848acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7848b0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7848B0u;
    {
        const bool branch_taken_0x7848b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7848b0) {
            ctx->pc = 0x7848B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7848B0u;
            // 0x7848b4: 0x96040298  lhu         $a0, 0x298($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 664)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7848C0u;
            goto label_7848c0;
        }
    }
    ctx->pc = 0x7848B8u;
    // 0x7848b8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7848B8u;
    {
        const bool branch_taken_0x7848b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7848BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7848B8u;
        // 0x7848bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7848b8) {
            ctx->pc = 0x784908u;
            goto label_784908;
        }
    }
    ctx->pc = 0x7848C0u;
label_7848c0:
    // 0x7848c0: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x7848c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x7848c4: 0x8043029c  lb          $v1, 0x29C($v0)
    ctx->pc = 0x7848c4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 668)));
    // 0x7848c8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7848C8u;
    {
        const bool branch_taken_0x7848c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7848CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7848C8u;
        // 0x7848cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7848c8) {
            ctx->pc = 0x7848ECu;
            goto label_7848ec;
        }
    }
    ctx->pc = 0x7848D0u;
    // 0x7848d0: 0xc1e11e2  jal         func_784788
    ctx->pc = 0x7848D0u;
    SET_GPR_U32(ctx, 31, 0x7848D8u);
    ctx->pc = 0x7848D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7848D0u;
    // 0x7848d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784788u, 0x7848D0u, 0x7848D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7848D8u;
label_7848d8:
    // 0x7848d8: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x7848d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7848dc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7848dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7848e0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7848e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7848e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7848E4u;
    {
        const bool branch_taken_0x7848e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7848E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7848E4u;
        // 0x7848e8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7848e4) {
            ctx->pc = 0x7848F4u;
            goto label_7848f4;
        }
    }
    ctx->pc = 0x7848ECu;
label_7848ec:
    // 0x7848ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7848ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7848f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7848f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7848f4:
    // 0x7848f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7848f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7848f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7848f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7848fc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7848fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x784900: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x784900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x784904: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x784904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_784908:
    // 0x784908: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x784908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78490c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x78490cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x784910: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x784910u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x784914: 0x3e00008  jr          $ra
    ctx->pc = 0x784914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784914u;
        // 0x784918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78491Cu;
    // 0x78491c: 0x0  nop
    ctx->pc = 0x78491cu;
    // NOP
}
