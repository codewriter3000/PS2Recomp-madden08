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

// Function: sub_003442E8
// Address: 0x3442e8 - 0x344388
void sub_003442E8_0x3442e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003442E8_0x3442e8");
#endif

    switch (ctx->pc) {
        case 0x34430cu: goto label_34430c;
        case 0x344348u: goto label_344348;
        case 0x34435cu: goto label_34435c;
        case 0x34436cu: goto label_34436c;
        default: break;
    }

    ctx->pc = 0x3442e8u;

    // 0x3442e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3442e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3442ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3442ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3442f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3442f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3442f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3442f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3442f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3442fc: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x3442fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x344300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x344300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x344304: 0xc0d1ba4  jal         func_346E90
    ctx->pc = 0x344304u;
    SET_GPR_U32(ctx, 31, 0x34430Cu);
    ctx->pc = 0x344308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344304u;
    // 0x344308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346E90u, 0x344304u, 0x34430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34430Cu;
label_34430c:
    // 0x34430c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x34430cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344310: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x344310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x344314: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x344314u;
    {
        const bool branch_taken_0x344314 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x344318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344314u;
        // 0x344318: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344314) {
            ctx->pc = 0x34432Cu;
            goto label_34432c;
        }
    }
    ctx->pc = 0x34431Cu;
    // 0x34431c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34431Cu;
    {
        const bool branch_taken_0x34431c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x344320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34431Cu;
        // 0x344320: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34431c) {
            ctx->pc = 0x344334u;
            goto label_344334;
        }
    }
    ctx->pc = 0x344324u;
    // 0x344324: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x344324u;
    {
        const bool branch_taken_0x344324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344324u;
        // 0x344328: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x344324) {
            ctx->pc = 0x344374u;
            goto label_344374;
        }
    }
    ctx->pc = 0x34432Cu;
label_34432c:
    // 0x34432c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x34432Cu;
    {
        const bool branch_taken_0x34432c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34432Cu;
        // 0x344330: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34432c) {
            ctx->pc = 0x344370u;
            goto label_344370;
        }
    }
    ctx->pc = 0x344334u;
label_344334:
    // 0x344334: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x344334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x344338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x344338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34433c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x34433cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x344340: 0xc0d1bfa  jal         func_346FE8
    ctx->pc = 0x344340u;
    SET_GPR_U32(ctx, 31, 0x344348u);
    ctx->pc = 0x344344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344340u;
    // 0x344344: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346FE8u, 0x344340u, 0x344348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344348u;
label_344348:
    // 0x344348: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x344348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x34434c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x34434Cu;
    {
        const bool branch_taken_0x34434c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34434c) {
            ctx->pc = 0x344364u;
            goto label_344364;
        }
    }
    ctx->pc = 0x344354u;
    // 0x344354: 0xc0d1060  jal         func_344180
    ctx->pc = 0x344354u;
    SET_GPR_U32(ctx, 31, 0x34435Cu);
    ctx->pc = 0x344358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344354u;
    // 0x344358: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x344354u, 0x34435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34435Cu;
label_34435c:
    // 0x34435c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34435Cu;
    {
        const bool branch_taken_0x34435c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x344360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34435Cu;
        // 0x344360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34435c) {
            ctx->pc = 0x344370u;
            goto label_344370;
        }
    }
    ctx->pc = 0x344364u;
label_344364:
    // 0x344364: 0xc0d1060  jal         func_344180
    ctx->pc = 0x344364u;
    SET_GPR_U32(ctx, 31, 0x34436Cu);
    ctx->pc = 0x344368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344364u;
    // 0x344368: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x344180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344180u, 0x344364u, 0x34436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34436Cu;
label_34436c:
    // 0x34436c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34436cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_344370:
    // 0x344370: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x344370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_344374:
    // 0x344374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344378: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34437c: 0x3e00008  jr          $ra
    ctx->pc = 0x34437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34437Cu;
        // 0x344380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34437Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344384u;
    // 0x344384: 0x0  nop
    ctx->pc = 0x344384u;
    // NOP
}
