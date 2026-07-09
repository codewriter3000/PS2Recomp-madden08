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

// Function: sub_0026A600
// Address: 0x26a600 - 0x26a6a8
void sub_0026A600_0x26a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A600_0x26a600");
#endif

    switch (ctx->pc) {
        case 0x26a658u: goto label_26a658;
        case 0x26a660u: goto label_26a660;
        case 0x26a698u: goto label_26a698;
        default: break;
    }

    ctx->pc = 0x26a600u;

    // 0x26a600: 0x388203fc  xori        $v0, $a0, 0x3FC
    ctx->pc = 0x26a600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1020);
    // 0x26a604: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x26a604u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x26a608: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x26a608u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x26a60c: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x26a60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x26a610: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x26a610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x26a614: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a618: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x26a618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x26a61c: 0x24a5c180  addiu       $a1, $a1, -0x3E80
    ctx->pc = 0x26a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951296));
    // 0x26a620: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x26a620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x26a624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a628: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x26a628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x26a62c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x26a62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x26a630: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x26a630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x26a634: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x26a634u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x26a638: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26a638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26a63c: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x26a63cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x26a640: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x26a640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x26a644: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x26a644u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x26a648: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x26a648u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x26a64c: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x26a64cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26a650: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A650u;
    SET_GPR_U32(ctx, 31, 0x26A658u);
    ctx->pc = 0x26A654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A650u;
    // 0x26a654: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A650u, 0x26A658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A658u;
label_26a658:
    // 0x26a658: 0xc09a754  jal         func_269D50
    ctx->pc = 0x26A658u;
    SET_GPR_U32(ctx, 31, 0x26A660u);
    ctx->pc = 0x269D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269D50u, 0x26A658u, 0x26A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A660u;
label_26a660:
    // 0x26a660: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x26a660u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a664: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x26a664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x26a668: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26A668u;
    {
        const bool branch_taken_0x26a668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A668u;
        // 0x26a66c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a668) {
            ctx->pc = 0x26A698u;
            goto label_26a698;
        }
    }
    ctx->pc = 0x26A670u;
    // 0x26a670: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x26a670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a674: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x26a674u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x26a678: 0x24a5c210  addiu       $a1, $a1, -0x3DF0
    ctx->pc = 0x26a678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951440));
    // 0x26a67c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x26a67cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x26a680: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a684: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x26a684u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x26a688: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x26a688u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a68c: 0x8fab0024  lw          $t3, 0x24($sp)
    ctx->pc = 0x26a68cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26a690: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A690u;
    SET_GPR_U32(ctx, 31, 0x26A698u);
    ctx->pc = 0x26A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A690u;
    // 0x26a694: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A690u, 0x26A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A698u;
label_26a698:
    // 0x26a698: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26a698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a69c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A69Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A69Cu;
        // 0x26a6a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A69Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A6A4u;
    // 0x26a6a4: 0x0  nop
    ctx->pc = 0x26a6a4u;
    // NOP
}
