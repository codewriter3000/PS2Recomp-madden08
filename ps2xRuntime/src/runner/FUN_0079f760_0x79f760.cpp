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

// Function: FUN_0079f760
// Address: 0x79f760 - 0x79f7c8
void FUN_0079f760_0x79f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079f760_0x79f760");
#endif

    ctx->pc = 0x79f760u;

    // 0x79f760: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x79f760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x79f764: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x79f764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f768: 0x2442c0c0  addiu       $v0, $v0, -0x3F40
    ctx->pc = 0x79f768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
    // 0x79f76c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x79f76cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x79f770: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x79f770u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x79f774: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79f774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x79f778: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x79f778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79f77c: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x79f77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x79f780: 0xa64006  srlv        $t0, $a2, $a1
    ctx->pc = 0x79f780u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x79f784: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x79f784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x79f788: 0xace80004  sw          $t0, 0x4($a3)
    ctx->pc = 0x79f788u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 8));
    // 0x79f78c: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x79f78cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79f790: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x79f790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x79f794: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x79F794u;
    {
        const bool branch_taken_0x79f794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F794u;
        // 0x79f798: 0xace50008  sw          $a1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f794) {
            ctx->pc = 0x79F7C0u;
            goto label_79f7c0;
        }
    }
    ctx->pc = 0x79F79Cu;
    // 0x79f79c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x79f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x79f7a0: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x79f7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x79f7a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x79f7a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x79f7a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x79f7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79f7ac: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x79f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
    // 0x79f7b0: 0xa31804  sllv        $v1, $v1, $a1
    ctx->pc = 0x79f7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 5) & 0x1F));
    // 0x79f7b4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x79f7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x79f7b8: 0x1031825  or          $v1, $t0, $v1
    ctx->pc = 0x79f7b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x79f7bc: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x79f7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
label_79f7c0:
    // 0x79f7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x79F7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F7C0u;
        // 0x79f7c4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F7C8u;
}
