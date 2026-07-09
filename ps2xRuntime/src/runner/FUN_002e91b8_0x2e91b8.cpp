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

// Function: FUN_002e91b8
// Address: 0x2e91b8 - 0x2e92b4
void FUN_002e91b8_0x2e91b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e91b8_0x2e91b8");
#endif

    switch (ctx->pc) {
        case 0x2e9260u: goto label_2e9260;
        case 0x2e92a0u: goto label_2e92a0;
        default: break;
    }

    ctx->pc = 0x2e91b8u;

    // 0x2e91b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e91b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e91bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2e91bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2e91c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2e91c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2e91c4: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2e91c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x2e91c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e91c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e91cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2e91ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e91d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e91d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e91d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e91d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e91d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2e91d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2e91dc: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x2e91dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2e91e0: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2e91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2e91e4: 0x624024  and         $t0, $v1, $v0
    ctx->pc = 0x2e91e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2e91e8: 0x25040004  addiu       $a0, $t0, 0x4
    ctx->pc = 0x2e91e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x2e91ec: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x2E91ECu;
    {
        const bool branch_taken_0x2e91ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E91F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E91ECu;
        // 0x2e91f0: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e91ec) {
            ctx->pc = 0x2E9224u;
            goto label_2e9224;
        }
    }
    ctx->pc = 0x2E91F4u;
    // 0x2e91f4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2e91f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2e91f8: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e91f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2e91fc: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e91fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2e9200: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e9200u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2e9204: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9204u;
    {
        const bool branch_taken_0x2e9204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9204u;
        // 0x2e9208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9204) {
            ctx->pc = 0x2E9214u;
            goto label_2e9214;
        }
    }
    ctx->pc = 0x2E920Cu;
    // 0x2e920c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e920cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2e9210: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2e9210u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e9214:
    // 0x2e9214: 0x50e00004  beql        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E9214u;
    {
        const bool branch_taken_0x2e9214 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9214) {
            ctx->pc = 0x2E9218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9214u;
            // 0x2e9218: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9228u;
            goto label_2e9228;
        }
    }
    ctx->pc = 0x2E921Cu;
    // 0x2e921c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2E921Cu;
    {
        const bool branch_taken_0x2e921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E921Cu;
        // 0x2e9220: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e921c) {
            ctx->pc = 0x2E924Cu;
            goto label_2e924c;
        }
    }
    ctx->pc = 0x2E9224u;
label_2e9224:
    // 0x2e9224: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2e9224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e9228:
    // 0x2e9228: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2e9228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2e922c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e922cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x2e9230: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2e9230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2e9234: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2e9234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2e9238: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9238u;
    {
        const bool branch_taken_0x2e9238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E923Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9238u;
        // 0x2e923c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9238) {
            ctx->pc = 0x2E9248u;
            goto label_2e9248;
        }
    }
    ctx->pc = 0x2E9240u;
    // 0x2e9240: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e9240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x2e9244: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e9244u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e9248:
    // 0x2e9248: 0x66800b  movn        $s0, $v1, $a2
    ctx->pc = 0x2e9248u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_2e924c:
    // 0x2e924c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E924Cu;
    {
        const bool branch_taken_0x2e924c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E924Cu;
        // 0x2e9250: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e924c) {
            ctx->pc = 0x2E927Cu;
            goto label_2e927c;
        }
    }
    ctx->pc = 0x2E9254u;
    // 0x2e9254: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x2e9254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2e9258: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2E9258u;
    SET_GPR_U32(ctx, 31, 0x2E9260u);
    ctx->pc = 0x2E925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9258u;
    // 0x2e925c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2E9258u, 0x2E9260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9260u;
label_2e9260:
    // 0x2e9260: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2e9260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2e9264: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2e9264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x2e9268: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2e9268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2e926c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2e926cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2e9270: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2e9270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2e9274: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2e9274u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x2e9278: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e927c:
    // 0x2e927c: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2e927cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
    // 0x2e9280: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2e9280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2e9284: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E9284u;
    {
        const bool branch_taken_0x2e9284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9284u;
        // 0x2e9288: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9284) {
            ctx->pc = 0x2E92A4u;
            goto label_2e92a4;
        }
    }
    ctx->pc = 0x2E928Cu;
    // 0x2e928c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e928cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2e9290: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E9290u;
    {
        const bool branch_taken_0x2e9290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9290u;
        // 0x2e9294: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9290) {
            ctx->pc = 0x2E92A8u;
            goto label_2e92a8;
        }
    }
    ctx->pc = 0x2E9298u;
    // 0x2e9298: 0xc0c7b1e  jal         func_31EC78
    ctx->pc = 0x2E9298u;
    SET_GPR_U32(ctx, 31, 0x2E92A0u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2E9298u, 0x2E92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E92A0u;
label_2e92a0:
    // 0x2e92a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2e92a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e92a4:
    // 0x2e92a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e92a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e92a8:
    // 0x2e92a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e92a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e92ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2E92ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E92ACu;
        // 0x2e92b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E92ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E92B4u;
}
