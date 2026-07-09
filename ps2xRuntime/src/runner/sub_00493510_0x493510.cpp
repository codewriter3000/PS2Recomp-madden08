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

// Function: sub_00493510
// Address: 0x493510 - 0x493630
void sub_00493510_0x493510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00493510_0x493510");
#endif

    switch (ctx->pc) {
        case 0x4935b8u: goto label_4935b8;
        case 0x4935d4u: goto label_4935d4;
        case 0x4935dcu: goto label_4935dc;
        default: break;
    }

    ctx->pc = 0x493510u;

    // 0x493510: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x493510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x493514: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x493514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493518: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x493518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x49351c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x49351cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x493520: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x493520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x493524: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x493524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493528: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x493528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49352c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49352cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x493530: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x493530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x493534: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x493534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x493538: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x493538u;
    {
        const bool branch_taken_0x493538 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x49353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493538u;
        // 0x49353c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493538) {
            ctx->pc = 0x49354Cu;
            goto label_49354c;
        }
    }
    ctx->pc = 0x493540u;
    // 0x493540: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x493540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x493544: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x493544u;
    {
        const bool branch_taken_0x493544 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x493544) {
            ctx->pc = 0x493564u;
            goto label_493564;
        }
    }
    ctx->pc = 0x49354Cu;
label_49354c:
    // 0x49354c: 0x3c028010  lui         $v0, 0x8010
    ctx->pc = 0x49354cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32784 << 16));
    // 0x493550: 0x34421010  ori         $v0, $v0, 0x1010
    ctx->pc = 0x493550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4112);
    // 0x493554: 0xace200b4  sw          $v0, 0xB4($a3)
    ctx->pc = 0x493554u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 2));
    // 0x493558: 0xace200ac  sw          $v0, 0xAC($a3)
    ctx->pc = 0x493558u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 2));
    // 0x49355c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x49355Cu;
    {
        const bool branch_taken_0x49355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x493560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49355Cu;
        // 0x493560: 0xace200b0  sw          $v0, 0xB0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49355c) {
            ctx->pc = 0x493588u;
            goto label_493588;
        }
    }
    ctx->pc = 0x493564u;
label_493564:
    // 0x493564: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x493564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x493568: 0x3c038060  lui         $v1, 0x8060
    ctx->pc = 0x493568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32864 << 16));
    // 0x49356c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x49356cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x493570: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x493570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x493574: 0x34636060  ori         $v1, $v1, 0x6060
    ctx->pc = 0x493574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24672);
    // 0x493578: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x493578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49357c: 0xace200ac  sw          $v0, 0xAC($a3)
    ctx->pc = 0x49357cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 172), GPR_U32(ctx, 2));
    // 0x493580: 0xace300b0  sw          $v1, 0xB0($a3)
    ctx->pc = 0x493580u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 176), GPR_U32(ctx, 3));
    // 0x493584: 0xace400b4  sw          $a0, 0xB4($a3)
    ctx->pc = 0x493584u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 180), GPR_U32(ctx, 4));
label_493588:
    // 0x493588: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x493588u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x49358c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x49358cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x493590: 0x8c83d9b0  lw          $v1, -0x2650($a0)
    ctx->pc = 0x493590u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8AD9B0u));
    // 0x493594: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x493594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x493598: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x493598u;
    {
        const bool branch_taken_0x493598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493598u;
        // 0x49359c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493598) {
            ctx->pc = 0x493608u;
            goto label_493608;
        }
    }
    ctx->pc = 0x4935A0u;
    // 0x4935a0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x4935a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x4935a4: 0x2492d9b0  addiu       $s2, $a0, -0x2650
    ctx->pc = 0x4935a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957488));
    // 0x4935a8: 0x24f300ac  addiu       $s3, $a3, 0xAC
    ctx->pc = 0x4935a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), 172));
    // 0x4935ac: 0x3c14008b  lui         $s4, 0x8B
    ctx->pc = 0x4935acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)139 << 16));
    // 0x4935b0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4935b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4935b4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4935b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4935b8:
    // 0x4935b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4935b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4935bc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x4935bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4935c0: 0x2685d9e8  addiu       $a1, $s4, -0x2618
    ctx->pc = 0x4935c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294957544));
    // 0x4935c4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x4935c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4935c8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4935c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4935cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4935CCu;
    SET_GPR_U32(ctx, 31, 0x4935D4u);
    ctx->pc = 0x4935D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4935CCu;
    // 0x4935d0: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4935CCu, 0x4935D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4935D4u;
label_4935d4:
    // 0x4935d4: 0xc124d38  jal         func_4934E0
    ctx->pc = 0x4935D4u;
    SET_GPR_U32(ctx, 31, 0x4935DCu);
    ctx->pc = 0x4935D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4935D4u;
    // 0x4935d8: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4934E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4934E0u, 0x4935D4u, 0x4935DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4935DCu;
label_4935dc:
    // 0x4935dc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x4935dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4935e0: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x4935e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x4935e4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x4935e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x4935e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4935e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4935ec: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x4935ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4935f0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x4935f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4935f4: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x4935f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x4935f8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x4935f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x4935fc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4935fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x493600: 0x1451ffed  bne         $v0, $s1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x493600u;
    {
        const bool branch_taken_0x493600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x493604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493600u;
        // 0x493604: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493600) {
            ctx->pc = 0x4935B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4935b8;
        }
    }
    ctx->pc = 0x493608u;
label_493608:
    // 0x493608: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x493608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49360c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49360cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x493610: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x493610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x493614: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x493614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x493618: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x493618u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49361c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49361cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493620: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x493620u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493624: 0x3e00008  jr          $ra
    ctx->pc = 0x493624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493624u;
        // 0x493628: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49362Cu;
    // 0x49362c: 0x0  nop
    ctx->pc = 0x49362cu;
    // NOP
}
