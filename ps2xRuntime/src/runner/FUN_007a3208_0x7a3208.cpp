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

// Function: FUN_007a3208
// Address: 0x7a3208 - 0x7a32b0
void FUN_007a3208_0x7a3208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a3208_0x7a3208");
#endif

    switch (ctx->pc) {
        case 0x7a3228u: goto label_7a3228;
        default: break;
    }

    ctx->pc = 0x7a3208u;

    // 0x7a3208: 0x80a90004  lb          $t1, 0x4($a1)
    ctx->pc = 0x7a3208u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a320c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7a320cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a3210: 0x19200025  blez        $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x7A3210u;
    {
        const bool branch_taken_0x7a3210 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x7A3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3210u;
        // 0x7a3214: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3210) {
            ctx->pc = 0x7A32A8u;
            goto label_7a32a8;
        }
    }
    ctx->pc = 0x7A3218u;
    // 0x7a3218: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x7a3218u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x7a321c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7a321cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7a3220: 0x240b00ff  addiu       $t3, $zero, 0xFF
    ctx->pc = 0x7a3220u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7a3224: 0x34e7fffc  ori         $a3, $a3, 0xFFFC
    ctx->pc = 0x7a3224u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65532);
label_7a3228:
    // 0x7a3228: 0x90a20004  lbu         $v0, 0x4($a1)
    ctx->pc = 0x7a3228u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7a322c: 0x544b001b  bnel        $v0, $t3, . + 4 + (0x1B << 2)
    ctx->pc = 0x7A322Cu;
    {
        const bool branch_taken_0x7a322c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a322c) {
            ctx->pc = 0x7A3230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A322Cu;
            // 0x7a3230: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A329Cu;
            goto label_7a329c;
        }
    }
    ctx->pc = 0x7A3234u;
    // 0x7a3234: 0x90a60006  lbu         $a2, 0x6($a1)
    ctx->pc = 0x7a3234u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7a3238: 0x10c20017  beq         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A3238u;
    {
        const bool branch_taken_0x7a3238 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A323Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3238u;
        // 0x7a323c: 0x30c20080  andi        $v0, $a2, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3238) {
            ctx->pc = 0x7A3298u;
            goto label_7a3298;
        }
    }
    ctx->pc = 0x7A3240u;
    // 0x7a3240: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A3240u;
    {
        const bool branch_taken_0x7a3240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a3240) {
            ctx->pc = 0x7A3244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A3240u;
            // 0x7a3244: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A329Cu;
            goto label_7a329c;
        }
    }
    ctx->pc = 0x7A3248u;
    // 0x7a3248: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a3248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a324c: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x7a324cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a3250: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a3250u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a3254: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a3254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a3258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a3258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a325c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x7a325cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x7a3260: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x7a3260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x7a3264: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7a3264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7a3268: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x7a3268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
    // 0x7a326c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7a326cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a3270: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7a3270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a3274: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A3274u;
    {
        const bool branch_taken_0x7a3274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3274u;
        // 0x7a3278: 0x30c6007f  andi        $a2, $a2, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3274) {
            ctx->pc = 0x7A3298u;
            goto label_7a3298;
        }
    }
    ctx->pc = 0x7A327Cu;
    // 0x7a327c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x7a327cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7a3280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7a3280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7a3284: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7a3284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a3288: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A3288u;
    {
        const bool branch_taken_0x7a3288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3288u;
        // 0x7a328c: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3288) {
            ctx->pc = 0x7A329Cu;
            goto label_7a329c;
        }
    }
    ctx->pc = 0x7A3290u;
    // 0x7a3290: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A3290u;
    {
        const bool branch_taken_0x7a3290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A3290u;
        // 0x7a3294: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a3290) {
            ctx->pc = 0x7A32A8u;
            goto label_7a32a8;
        }
    }
    ctx->pc = 0x7A3298u;
label_7a3298:
    // 0x7a3298: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7a3298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_7a329c:
    // 0x7a329c: 0x109102a  slt         $v0, $t0, $t1
    ctx->pc = 0x7a329cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7a32a0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7A32A0u;
    {
        const bool branch_taken_0x7a32a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A32A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A32A0u;
        // 0x7a32a4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a32a0) {
            ctx->pc = 0x7A3228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a3228;
        }
    }
    ctx->pc = 0x7A32A8u;
label_7a32a8:
    // 0x7a32a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A32A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A32ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A32A8u;
        // 0x7a32ac: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A32A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A32B0u;
}
