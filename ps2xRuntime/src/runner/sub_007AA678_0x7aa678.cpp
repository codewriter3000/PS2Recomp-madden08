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

// Function: sub_007AA678
// Address: 0x7aa678 - 0x7aa750
void sub_007AA678_0x7aa678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AA678_0x7aa678");
#endif

    switch (ctx->pc) {
        case 0x7aa6b8u: goto label_7aa6b8;
        case 0x7aa6e0u: goto label_7aa6e0;
        case 0x7aa6f4u: goto label_7aa6f4;
        case 0x7aa724u: goto label_7aa724;
        default: break;
    }

    ctx->pc = 0x7aa678u;

    // 0x7aa678: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7aa678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7aa67c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7aa67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7aa680: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7aa680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7aa684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7aa684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa688: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7aa688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7aa68c: 0x26300132  addiu       $s0, $s1, 0x132
    ctx->pc = 0x7aa68cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 306));
    // 0x7aa690: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7aa690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7aa694: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7aa694u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa698: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7aa698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7aa69c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7aa69cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6a0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7aa6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7aa6a4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7aa6a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6a8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7aa6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7aa6ac: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7aa6acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa6b4: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x7aa6b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7aa6b8:
    // 0x7aa6b8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7aa6b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7aa6bc: 0x50560009  beql        $v0, $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AA6BCu;
    {
        const bool branch_taken_0x7aa6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x7aa6bc) {
            ctx->pc = 0x7AA6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA6BCu;
            // 0x7aa6c0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA6E4u;
            goto label_7aa6e4;
        }
    }
    ctx->pc = 0x7AA6C4u;
    // 0x7aa6c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7AA6C4u;
    {
        const bool branch_taken_0x7aa6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA6C4u;
        // 0x7aa6c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa6c4) {
            ctx->pc = 0x7AA6E0u;
            goto label_7aa6e0;
        }
    }
    ctx->pc = 0x7AA6CCu;
    // 0x7aa6cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7aa6ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7aa6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7aa6d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa6d8: 0xc1ea6ae  jal         func_7A9AB8
    ctx->pc = 0x7AA6D8u;
    SET_GPR_U32(ctx, 31, 0x7AA6E0u);
    ctx->pc = 0x7AA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA6D8u;
    // 0x7aa6dc: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9AB8u, 0x7AA6D8u, 0x7AA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA6E0u;
label_7aa6e0:
    // 0x7aa6e0: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x7aa6e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_7aa6e4:
    // 0x7aa6e4: 0x641fff4  bgez        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x7AA6E4u;
    {
        const bool branch_taken_0x7aa6e4 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x7AA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA6E4u;
        // 0x7aa6e8: 0x2610ff9c  addiu       $s0, $s0, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa6e4) {
            ctx->pc = 0x7AA6B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa6b8;
        }
    }
    ctx->pc = 0x7AA6ECu;
    // 0x7aa6ec: 0xc1ea650  jal         func_7A9940
    ctx->pc = 0x7AA6ECu;
    SET_GPR_U32(ctx, 31, 0x7AA6F4u);
    ctx->pc = 0x7AA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA6ECu;
    // 0x7aa6f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9940u, 0x7AA6ECu, 0x7AA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA6F4u;
label_7aa6f4:
    // 0x7aa6f4: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x7aa6f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7aa6f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7aa6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa6fc: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7AA6FCu;
    {
        const bool branch_taken_0x7aa6fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7AA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA6FCu;
        // 0x7aa700: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa6fc) {
            ctx->pc = 0x7AA728u;
            goto label_7aa728;
        }
    }
    ctx->pc = 0x7AA704u;
    // 0x7aa704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7aa704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7aa708: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7aa708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7aa70c: 0x26240050  addiu       $a0, $s1, 0x50
    ctx->pc = 0x7aa70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x7aa710: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7aa710u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7aa714: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7aa714u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa718: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7aa718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa71c: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AA71Cu;
    SET_GPR_U32(ctx, 31, 0x7AA724u);
    ctx->pc = 0x7AA720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA71Cu;
    // 0x7aa720: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AA71Cu, 0x7AA724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA724u;
label_7aa724:
    // 0x7aa724: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7aa724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7aa728:
    // 0x7aa728: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7aa728u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7aa72c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7aa72cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7aa730: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7aa730u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7aa734: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7aa734u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7aa738: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7aa738u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7aa73c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7aa73cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7aa740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7aa744: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA744u;
        // 0x7aa748: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA74Cu;
    // 0x7aa74c: 0x0  nop
    ctx->pc = 0x7aa74cu;
    // NOP
}
