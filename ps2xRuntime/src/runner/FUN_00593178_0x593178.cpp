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

// Function: FUN_00593178
// Address: 0x593178 - 0x593250
void FUN_00593178_0x593178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00593178_0x593178");
#endif

    switch (ctx->pc) {
        case 0x5931b0u: goto label_5931b0;
        case 0x5931e8u: goto label_5931e8;
        case 0x5931f8u: goto label_5931f8;
        case 0x593210u: goto label_593210;
        default: break;
    }

    ctx->pc = 0x593178u;

    // 0x593178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x593178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x59317c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59317cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x593180: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x593180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x593184: 0x24464a90  addiu       $a2, $v0, 0x4A90
    ctx->pc = 0x593184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x593188: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x593188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x59318c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59318cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593190: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x593190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x593194: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x593194u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x593198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59319c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59319cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5931a0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5931a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5931a4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x5931a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5931a8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5931a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5931ac: 0x0  nop
    ctx->pc = 0x5931acu;
    // NOP
label_5931b0:
    // 0x5931b0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5931b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5931b4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5931b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5931b8: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5931B8u;
    {
        const bool branch_taken_0x5931b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5931BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5931B8u;
        // 0x5931bc: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5931b8) {
            ctx->pc = 0x593224u;
            goto label_593224;
        }
    }
    ctx->pc = 0x5931C0u;
    // 0x5931c0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x5931c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x5931c4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5931c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5931c8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5931C8u;
    {
        const bool branch_taken_0x5931c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5931c8) {
            ctx->pc = 0x5931CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5931C8u;
            // 0x5931cc: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593224u;
            goto label_593224;
        }
    }
    ctx->pc = 0x5931D0u;
    // 0x5931d0: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5931D0u;
    {
        const bool branch_taken_0x5931d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5931D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5931D0u;
        // 0x5931d4: 0x8e1200c8  lw          $s2, 0xC8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5931d0) {
            ctx->pc = 0x593234u;
            goto label_593234;
        }
    }
    ctx->pc = 0x5931D8u;
    // 0x5931d8: 0x14850005  bne         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5931D8u;
    {
        const bool branch_taken_0x5931d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x5931d8) {
            ctx->pc = 0x5931F0u;
            goto label_5931f0;
        }
    }
    ctx->pc = 0x5931E0u;
    // 0x5931e0: 0xc147480  jal         func_51D200
    ctx->pc = 0x5931E0u;
    SET_GPR_U32(ctx, 31, 0x5931E8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5931E0u, 0x5931E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5931E8u;
label_5931e8:
    // 0x5931e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5931E8u;
    {
        const bool branch_taken_0x5931e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5931e8) {
            ctx->pc = 0x593210u;
            goto label_593210;
        }
    }
    ctx->pc = 0x5931F0u;
label_5931f0:
    // 0x5931f0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5931F0u;
    SET_GPR_U32(ctx, 31, 0x5931F8u);
    ctx->pc = 0x5931F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5931F0u;
    // 0x5931f4: 0x260400c8  addiu       $a0, $s0, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5931F0u, 0x5931F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5931F8u;
label_5931f8:
    // 0x5931f8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5931f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5931fc: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x5931fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x593200: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x593200u;
    {
        const bool branch_taken_0x593200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x593204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593200u;
        // 0x593204: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593200) {
            ctx->pc = 0x593238u;
            goto label_593238;
        }
    }
    ctx->pc = 0x593208u;
    // 0x593208: 0xc151454  jal         func_545150
    ctx->pc = 0x593208u;
    SET_GPR_U32(ctx, 31, 0x593210u);
    ctx->pc = 0x59320Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593208u;
    // 0x59320c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x593208u, 0x593210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593210u;
label_593210:
    // 0x593210: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x593210u;
    {
        const bool branch_taken_0x593210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x593210) {
            ctx->pc = 0x593214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593210u;
            // 0x593214: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593238u;
            goto label_593238;
        }
    }
    ctx->pc = 0x593218u;
    // 0x593218: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x593218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x59321c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x59321Cu;
    {
        const bool branch_taken_0x59321c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x593220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59321Cu;
        // 0x593220: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59321c) {
            ctx->pc = 0x593234u;
            goto label_593234;
        }
    }
    ctx->pc = 0x593224u;
label_593224:
    // 0x593224: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x593224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x593228: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x593228u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x59322c: 0x1460ffe0  bnez        $v1, . + 4 + (-0x20 << 2)
    ctx->pc = 0x59322Cu;
    {
        const bool branch_taken_0x59322c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x593230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59322Cu;
        // 0x593230: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59322c) {
            ctx->pc = 0x5931B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5931b0;
        }
    }
    ctx->pc = 0x593234u;
label_593234:
    // 0x593234: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x593234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_593238:
    // 0x593238: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x593238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59323c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x59323cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593240: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x593240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593248: 0x3e00008  jr          $ra
    ctx->pc = 0x593248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593248u;
        // 0x59324c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593250u;
}
