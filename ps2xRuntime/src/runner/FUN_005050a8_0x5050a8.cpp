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

// Function: FUN_005050a8
// Address: 0x5050a8 - 0x505154
void FUN_005050a8_0x5050a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005050a8_0x5050a8");
#endif

    switch (ctx->pc) {
        case 0x5050c4u: goto label_5050c4;
        case 0x5050f0u: goto label_5050f0;
        case 0x50510cu: goto label_50510c;
        case 0x505120u: goto label_505120;
        default: break;
    }

    ctx->pc = 0x5050a8u;

    // 0x5050a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5050a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5050ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5050acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5050b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5050b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5050b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5050b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5050b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5050b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5050bc: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5050BCu;
    SET_GPR_U32(ctx, 31, 0x5050C4u);
    ctx->pc = 0x5050C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5050BCu;
    // 0x5050c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5050BCu, 0x5050C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5050C4u;
label_5050c4:
    // 0x5050c4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5050C4u;
    {
        const bool branch_taken_0x5050c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5050c4) {
            ctx->pc = 0x5050C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5050C4u;
            // 0x5050c8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5050D4u;
            goto label_5050d4;
        }
    }
    ctx->pc = 0x5050CCu;
    // 0x5050cc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x5050CCu;
    {
        const bool branch_taken_0x5050cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5050D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5050CCu;
        // 0x5050d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5050cc) {
            ctx->pc = 0x505140u;
            goto label_505140;
        }
    }
    ctx->pc = 0x5050D4u;
label_5050d4:
    // 0x5050d4: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5050d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5050d8: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5050D8u;
    {
        const bool branch_taken_0x5050d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5050d8) {
            ctx->pc = 0x5050DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5050D8u;
            // 0x5050dc: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x505128u;
            goto label_505128;
        }
    }
    ctx->pc = 0x5050E0u;
    // 0x5050e0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5050e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5050e4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5050e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5050e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5050E8u;
    SET_GPR_U32(ctx, 31, 0x5050F0u);
    ctx->pc = 0x5050ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5050E8u;
    // 0x5050ec: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5050E8u, 0x5050F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5050F0u;
label_5050f0:
    // 0x5050f0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5050f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5050f4: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x5050f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5050f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5050f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5050fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5050fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505100: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x505100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x505104: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x505104u;
    SET_GPR_U32(ctx, 31, 0x50510Cu);
    ctx->pc = 0x505108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505104u;
    // 0x505108: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x505104u, 0x50510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50510Cu;
label_50510c:
    // 0x50510c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x50510cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x505110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x505114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505118: 0xc14105e  jal         func_504178
    ctx->pc = 0x505118u;
    SET_GPR_U32(ctx, 31, 0x505120u);
    ctx->pc = 0x50511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505118u;
    // 0x50511c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x504178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x504178u, 0x505118u, 0x505120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505120u;
label_505120:
    // 0x505120: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x505120u;
    {
        const bool branch_taken_0x505120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505120u;
        // 0x505124: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505120) {
            ctx->pc = 0x505140u;
            goto label_505140;
        }
    }
    ctx->pc = 0x505128u;
label_505128:
    // 0x505128: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x505128u;
    {
        const bool branch_taken_0x505128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505128u;
        // 0x50512c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505128) {
            ctx->pc = 0x50513Cu;
            goto label_50513c;
        }
    }
    ctx->pc = 0x505130u;
    // 0x505130: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x505130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505134: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x505134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x505138: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x505138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_50513c:
    // 0x50513c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x50513cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_505140:
    // 0x505140: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x505140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x505144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50514c: 0x3e00008  jr          $ra
    ctx->pc = 0x50514Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50514Cu;
        // 0x505150: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50514Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505154u;
}
