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

// Function: FUN_007a65a8
// Address: 0x7a65a8 - 0x7a6658
void FUN_007a65a8_0x7a65a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a65a8_0x7a65a8");
#endif

    switch (ctx->pc) {
        case 0x7a6608u: goto label_7a6608;
        case 0x7a664cu: goto label_7a664c;
        default: break;
    }

    ctx->pc = 0x7a65a8u;

    // 0x7a65a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a65a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a65ac: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7a65acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a65b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a65b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a65b4: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x7a65b4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a65b8: 0x30ab00ff  andi        $t3, $a1, 0xFF
    ctx->pc = 0x7a65b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7a65bc: 0x95460006  lhu         $a2, 0x6($t2)
    ctx->pc = 0x7a65bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 6)));
    // 0x7a65c0: 0x30c20004  andi        $v0, $a2, 0x4
    ctx->pc = 0x7a65c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)4);
    // 0x7a65c4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A65C4u;
    {
        const bool branch_taken_0x7a65c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A65C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A65C4u;
        // 0x7a65c8: 0x3109ffff  andi        $t1, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a65c4) {
            ctx->pc = 0x7A6610u;
            goto label_7a6610;
        }
    }
    ctx->pc = 0x7A65CCu;
    // 0x7a65cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7a65ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7a65d0: 0x8d45001c  lw          $a1, 0x1C($t2)
    ctx->pc = 0x7a65d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 28)));
    // 0x7a65d4: 0x1221018  mult        $v0, $t1, $v0
    ctx->pc = 0x7a65d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a65d8: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x7a65d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7a65dc: 0x30c60200  andi        $a2, $a2, 0x200
    ctx->pc = 0x7a65dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
    // 0x7a65e0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7a65e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7a65e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7a65e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a65e8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7a65e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a65ec: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A65ECu;
    {
        const bool branch_taken_0x7a65ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A65ECu;
        // 0x7a65f0: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a65ec) {
            ctx->pc = 0x7A664Cu;
            goto label_7a664c;
        }
    }
    ctx->pc = 0x7A65F4u;
    // 0x7a65f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7a65f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a65f8: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x7a65f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a65fc: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x7a65fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6600: 0xc1eafce  jal         func_7ABF38
    ctx->pc = 0x7A6600u;
    SET_GPR_U32(ctx, 31, 0x7A6608u);
    ctx->pc = 0x7A6604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6600u;
    // 0x7a6604: 0x180302d  daddu       $a2, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABF38u, 0x7A6600u, 0x7A6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6608u;
label_7a6608:
    // 0x7a6608: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7A6608u;
    {
        const bool branch_taken_0x7a6608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6608u;
        // 0x7a660c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6608) {
            ctx->pc = 0x7A6650u;
            goto label_7a6650;
        }
    }
    ctx->pc = 0x7A6610u;
label_7a6610:
    // 0x7a6610: 0x95430004  lhu         $v1, 0x4($t2)
    ctx->pc = 0x7a6610u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7a6614: 0x30c50200  andi        $a1, $a2, 0x200
    ctx->pc = 0x7a6614u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)512);
    // 0x7a6618: 0x8d440010  lw          $a0, 0x10($t2)
    ctx->pc = 0x7a6618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x7a661c: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x7a661cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a6620: 0x3380a  movz        $a3, $zero, $v1
    ctx->pc = 0x7a6620u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
    // 0x7a6624: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x7a6624u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7a6628: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a6628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a662c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A662Cu;
    {
        const bool branch_taken_0x7a662c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A662Cu;
        // 0x7a6630: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a662c) {
            ctx->pc = 0x7A664Cu;
            goto label_7a664c;
        }
    }
    ctx->pc = 0x7A6634u;
    // 0x7a6634: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7a6634u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6638: 0x140202d  daddu       $a0, $t2, $zero
    ctx->pc = 0x7a6638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a663c: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x7a663cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6640: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x7a6640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6644: 0xc1eafce  jal         func_7ABF38
    ctx->pc = 0x7A6644u;
    SET_GPR_U32(ctx, 31, 0x7A664Cu);
    ctx->pc = 0x7A6648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6644u;
    // 0x7a6648: 0x3409ffff  ori         $t1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABF38u, 0x7A6644u, 0x7A664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A664Cu;
label_7a664c:
    // 0x7a664c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a664cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a6650:
    // 0x7a6650: 0x3e00008  jr          $ra
    ctx->pc = 0x7A6650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A6654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6650u;
        // 0x7a6654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A6650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A6658u;
}
