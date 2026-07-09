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

// Function: sub_005D8560
// Address: 0x5d8560 - 0x5d8660
void sub_005D8560_0x5d8560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D8560_0x5d8560");
#endif

    switch (ctx->pc) {
        case 0x5d85c8u: goto label_5d85c8;
        case 0x5d85d0u: goto label_5d85d0;
        case 0x5d85e4u: goto label_5d85e4;
        case 0x5d8600u: goto label_5d8600;
        default: break;
    }

    ctx->pc = 0x5d8560u;

    // 0x5d8560: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8564: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8564u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8568: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d856c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5d856cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5d8570: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5d8570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5d8574: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8578: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5d8578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5d857c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5d857cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5d8580: 0x24a5e5e0  addiu       $a1, $a1, -0x1A20
    ctx->pc = 0x5d8580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960608));
    // 0x5d8584: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5d8584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5d8588: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d858c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5d858cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5d8590: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5d8590u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d8594: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5d8594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5d8598: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d8598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d859c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5d859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5d85a0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5d85a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5d85a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d85a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d85a8: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d85a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d85ac: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5D85ACu;
    {
        const bool branch_taken_0x5d85ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D85B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D85ACu;
        // 0x5d85b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d85ac) {
            ctx->pc = 0x5D8630u;
            goto label_5d8630;
        }
    }
    ctx->pc = 0x5D85B4u;
    // 0x5d85b4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5d85b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d85b8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5d85b8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d85bc: 0x24140290  addiu       $s4, $zero, 0x290
    ctx->pc = 0x5d85bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d85c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d85c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d85c4: 0x0  nop
    ctx->pc = 0x5d85c4u;
    // NOP
label_5d85c8:
    // 0x5d85c8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D85C8u;
    SET_GPR_U32(ctx, 31, 0x5D85D0u);
    ctx->pc = 0x5D85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D85C8u;
    // 0x5d85cc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D85C8u, 0x5D85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D85D0u;
label_5d85d0:
    // 0x5d85d0: 0x14550010  bne         $v0, $s5, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D85D0u;
    {
        const bool branch_taken_0x5d85d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5D85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D85D0u;
        // 0x5d85d4: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d85d0) {
            ctx->pc = 0x5D8614u;
            goto label_5d8614;
        }
    }
    ctx->pc = 0x5D85D8u;
    // 0x5d85d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d85d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d85dc: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D85DCu;
    SET_GPR_U32(ctx, 31, 0x5D85E4u);
    ctx->pc = 0x5D85E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D85DCu;
    // 0x5d85e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D85DCu, 0x5D85E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D85E4u;
label_5d85e4:
    // 0x5d85e4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x5d85e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d85e8: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D85E8u;
    {
        const bool branch_taken_0x5d85e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5D85ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D85E8u;
        // 0x5d85ec: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d85e8) {
            ctx->pc = 0x5D8614u;
            goto label_5d8614;
        }
    }
    ctx->pc = 0x5D85F0u;
    // 0x5d85f0: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D85F0u;
    {
        const bool branch_taken_0x5d85f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D85F0u;
        // 0x5d85f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d85f0) {
            ctx->pc = 0x5D8608u;
            goto label_5d8608;
        }
    }
    ctx->pc = 0x5D85F8u;
    // 0x5d85f8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D85F8u;
    SET_GPR_U32(ctx, 31, 0x5D8600u);
    ctx->pc = 0x5D85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D85F8u;
    // 0x5d85fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D85F8u, 0x5D8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8600u;
label_5d8600:
    // 0x5d8600: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D8600u;
    {
        const bool branch_taken_0x5d8600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5D8604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8600u;
        // 0x5d8604: 0x8f8350e8  lw          $v1, 0x50E8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8600) {
            ctx->pc = 0x5D8614u;
            goto label_5d8614;
        }
    }
    ctx->pc = 0x5D8608u;
label_5d8608:
    // 0x5d8608: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5d8608u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5d860c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d860cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8610: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
label_5d8614:
    // 0x5d8614: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d8614u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d8618: 0x741018  mult        $v0, $v1, $s4
    ctx->pc = 0x5d8618u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5d861c: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x5d861cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5d8620: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8624: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d8624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d8628: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5D8628u;
    {
        const bool branch_taken_0x5d8628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8628u;
        // 0x5d862c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8628) {
            ctx->pc = 0x5D85C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d85c8;
        }
    }
    ctx->pc = 0x5D8630u;
label_5d8630:
    // 0x5d8630: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5d8630u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8634: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5d8634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8638: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5d8638u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d863c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5d863cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d8640: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5d8640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8644: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5d8644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8648: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5d8648u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d864c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5d864cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d8650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d8650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d8654: 0x3e00008  jr          $ra
    ctx->pc = 0x5D8654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8654u;
        // 0x5d8658: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D8654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D865Cu;
    // 0x5d865c: 0x0  nop
    ctx->pc = 0x5d865cu;
    // NOP
}
