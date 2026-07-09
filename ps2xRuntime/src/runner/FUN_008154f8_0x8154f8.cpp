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

// Function: FUN_008154f8
// Address: 0x8154f8 - 0x8155e8
void FUN_008154f8_0x8154f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008154f8_0x8154f8");
#endif

    switch (ctx->pc) {
        case 0x815540u: goto label_815540;
        default: break;
    }

    ctx->pc = 0x8154f8u;

    // 0x8154f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x8154f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x8154fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x8154fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x815500: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x815500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x815504: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x815504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815508: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x815508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x81550c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x81550cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815510: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x815510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x815514: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x815514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x815518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81551c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x81551cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815520: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x815520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815524: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x815524u;
    {
        const bool branch_taken_0x815524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x815528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815524u;
        // 0x815528: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815524) {
            ctx->pc = 0x815538u;
            goto label_815538;
        }
    }
    ctx->pc = 0x81552Cu;
    // 0x81552c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x81552cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x815530: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x815530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x815534: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x815534u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_815538:
    // 0x815538: 0xc1ecc1e  jal         func_7B3078
    ctx->pc = 0x815538u;
    SET_GPR_U32(ctx, 31, 0x815540u);
    ctx->pc = 0x81553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815538u;
    // 0x81553c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3078u, 0x815538u, 0x815540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815540u;
label_815540:
    // 0x815540: 0x12600021  beqz        $s3, . + 4 + (0x21 << 2)
    ctx->pc = 0x815540u;
    {
        const bool branch_taken_0x815540 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x815544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815540u;
        // 0x815544: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815540) {
            ctx->pc = 0x8155C8u;
            goto label_8155c8;
        }
    }
    ctx->pc = 0x815548u;
    // 0x815548: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x815548u;
    {
        const bool branch_taken_0x815548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815548u;
        // 0x81554c: 0x113080  sll         $a2, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815548) {
            ctx->pc = 0x815568u;
            goto label_815568;
        }
    }
    ctx->pc = 0x815550u;
    // 0x815550: 0x10900005  beq         $a0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x815550u;
    {
        const bool branch_taken_0x815550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x815554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815550u;
        // 0x815554: 0x26630004  addiu       $v1, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815550) {
            ctx->pc = 0x815568u;
            goto label_815568;
        }
    }
    ctx->pc = 0x815558u;
    // 0x815558: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x815558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x81555c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81555cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x815560: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x815560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x815564: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x815564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_815568:
    // 0x815568: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x815568u;
    {
        const bool branch_taken_0x815568 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x81556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815568u;
        // 0x81556c: 0x2661021  addu        $v0, $s3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815568) {
            ctx->pc = 0x8155C4u;
            goto label_8155c4;
        }
    }
    ctx->pc = 0x815570u;
    // 0x815570: 0x8e6700c0  lw          $a3, 0xC0($s3)
    ctx->pc = 0x815570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x815574: 0x50e00014  beql        $a3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x815574u;
    {
        const bool branch_taken_0x815574 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x815574) {
            ctx->pc = 0x815578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x815574u;
            // 0x815578: 0xac440068  sw          $a0, 0x68($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8155C8u;
            goto label_8155c8;
        }
    }
    ctx->pc = 0x81557Cu;
    // 0x81557c: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x81557Cu;
    {
        const bool branch_taken_0x81557c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x815580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81557Cu;
        // 0x815580: 0xe62821  addu        $a1, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81557c) {
            ctx->pc = 0x8155B4u;
            goto label_8155b4;
        }
    }
    ctx->pc = 0x815584u;
    // 0x815584: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x815584u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x815588: 0x2484007f  addiu       $a0, $a0, 0x7F
    ctx->pc = 0x815588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
    // 0x81558c: 0x3463ff80  ori         $v1, $v1, 0xFF80
    ctx->pc = 0x81558cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65408);
    // 0x815590: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x815590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x815594: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x815594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x815598: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x815598u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x81559c: 0x2422818  mult        $a1, $s2, $v0
    ctx->pc = 0x81559cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x8155a0: 0xacf20000  sw          $s2, 0x0($a3)
    ctx->pc = 0x8155a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 18));
    // 0x8155a4: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x8155a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x8155a8: 0x2482007f  addiu       $v0, $a0, 0x7F
    ctx->pc = 0x8155a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 127));
    // 0x8155ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8155ACu;
    {
        const bool branch_taken_0x8155ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8155B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8155ACu;
        // 0x8155b0: 0x432024  and         $a0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8155ac) {
            ctx->pc = 0x8155C0u;
            goto label_8155c0;
        }
    }
    ctx->pc = 0x8155B4u;
label_8155b4:
    // 0x8155b4: 0xe61021  addu        $v0, $a3, $a2
    ctx->pc = 0x8155b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x8155b8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x8155b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x8155bc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x8155bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_8155c0:
    // 0x8155c0: 0x2661021  addu        $v0, $s3, $a2
    ctx->pc = 0x8155c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
label_8155c4:
    // 0x8155c4: 0xac440068  sw          $a0, 0x68($v0)
    ctx->pc = 0x8155c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 4));
label_8155c8:
    // 0x8155c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x8155c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8155cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x8155ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8155d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x8155d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8155d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8155d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8155d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x8155d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8155dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8155dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8155e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8155E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8155E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8155E0u;
        // 0x8155e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8155E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8155E8u;
}
