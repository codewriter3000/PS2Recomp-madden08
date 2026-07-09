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

// Function: sub_00296A60
// Address: 0x296a60 - 0x296b00
void sub_00296A60_0x296a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00296A60_0x296a60");
#endif

    switch (ctx->pc) {
        case 0x296ab8u: goto label_296ab8;
        case 0x296ad0u: goto label_296ad0;
        case 0x296ae8u: goto label_296ae8;
        default: break;
    }

    ctx->pc = 0x296a60u;

    // 0x296a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x296a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x296a64: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x296a64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x296a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x296a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x296a6c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x296a6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x296a70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x296a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x296a74: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x296A74u;
    {
        const bool branch_taken_0x296a74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x296A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A74u;
        // 0x296a78: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a74) {
            ctx->pc = 0x296AC0u;
            goto label_296ac0;
        }
    }
    ctx->pc = 0x296A7Cu;
    // 0x296a7c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x296a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x296a80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x296A80u;
    {
        const bool branch_taken_0x296a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A80u;
        // 0x296a84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a80) {
            ctx->pc = 0x296A98u;
            goto label_296a98;
        }
    }
    ctx->pc = 0x296A88u;
    // 0x296a88: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x296A88u;
    {
        const bool branch_taken_0x296a88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A88u;
        // 0x296a8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a88) {
            ctx->pc = 0x296AA8u;
            goto label_296aa8;
        }
    }
    ctx->pc = 0x296A90u;
    // 0x296a90: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x296A90u;
    {
        const bool branch_taken_0x296a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A90u;
        // 0x296a94: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a90) {
            ctx->pc = 0x296AF4u;
            goto label_296af4;
        }
    }
    ctx->pc = 0x296A98u;
label_296a98:
    // 0x296a98: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x296A98u;
    {
        const bool branch_taken_0x296a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x296A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296A98u;
        // 0x296a9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296a98) {
            ctx->pc = 0x296AD8u;
            goto label_296ad8;
        }
    }
    ctx->pc = 0x296AA0u;
    // 0x296aa0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x296AA0u;
    {
        const bool branch_taken_0x296aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AA0u;
        // 0x296aa4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296aa0) {
            ctx->pc = 0x296AF4u;
            goto label_296af4;
        }
    }
    ctx->pc = 0x296AA8u;
label_296aa8:
    // 0x296aa8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296aac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x296aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ab0: 0xc0a5636  jal         func_2958D8
    ctx->pc = 0x296AB0u;
    SET_GPR_U32(ctx, 31, 0x296AB8u);
    ctx->pc = 0x296AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296AB0u;
    // 0x296ab4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2958D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2958D8u, 0x296AB0u, 0x296AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296AB8u;
label_296ab8:
    // 0x296ab8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x296AB8u;
    {
        const bool branch_taken_0x296ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AB8u;
        // 0x296abc: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ab8) {
            ctx->pc = 0x296AECu;
            goto label_296aec;
        }
    }
    ctx->pc = 0x296AC0u;
label_296ac0:
    // 0x296ac0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ac4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x296ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ac8: 0xc0a5788  jal         func_295E20
    ctx->pc = 0x296AC8u;
    SET_GPR_U32(ctx, 31, 0x296AD0u);
    ctx->pc = 0x296ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296AC8u;
    // 0x296acc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295E20u, 0x296AC8u, 0x296AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296AD0u;
label_296ad0:
    // 0x296ad0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x296AD0u;
    {
        const bool branch_taken_0x296ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AD0u;
        // 0x296ad4: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296ad0) {
            ctx->pc = 0x296AECu;
            goto label_296aec;
        }
    }
    ctx->pc = 0x296AD8u;
label_296ad8:
    // 0x296ad8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x296ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296adc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x296adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296ae0: 0xc0a5892  jal         func_296248
    ctx->pc = 0x296AE0u;
    SET_GPR_U32(ctx, 31, 0x296AE8u);
    ctx->pc = 0x296AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296AE0u;
    // 0x296ae4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x296248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x296248u, 0x296AE0u, 0x296AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296AE8u;
label_296ae8:
    // 0x296ae8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x296ae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_296aec:
    // 0x296aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x296af0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x296af0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_296af4:
    // 0x296af4: 0x3e00008  jr          $ra
    ctx->pc = 0x296AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296AF4u;
        // 0x296af8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x296AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296AFCu;
    // 0x296afc: 0x0  nop
    ctx->pc = 0x296afcu;
    // NOP
}
