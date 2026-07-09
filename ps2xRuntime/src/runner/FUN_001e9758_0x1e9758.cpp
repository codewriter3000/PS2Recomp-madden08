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

// Function: FUN_001e9758
// Address: 0x1e9758 - 0x1e97d8
void FUN_001e9758_0x1e9758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e9758_0x1e9758");
#endif

    switch (ctx->pc) {
        case 0x1e9774u: goto label_1e9774;
        case 0x1e977cu: goto label_1e977c;
        case 0x1e9794u: goto label_1e9794;
        case 0x1e97a0u: goto label_1e97a0;
        default: break;
    }

    ctx->pc = 0x1e9758u;

    // 0x1e9758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e9758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e975c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e9760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e9760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e9764: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1e9764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1e9768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e9768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e976c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E976Cu;
    SET_GPR_U32(ctx, 31, 0x1E9774u);
    ctx->pc = 0x1E9770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E976Cu;
    // 0x1e9770: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E976Cu, 0x1E9774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9774u;
label_1e9774:
    // 0x1e9774: 0xc079eee  jal         func_1E7BB8
    ctx->pc = 0x1E9774u;
    SET_GPR_U32(ctx, 31, 0x1E977Cu);
    ctx->pc = 0x1E9778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9774u;
    // 0x1e9778: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BB8u, 0x1E9774u, 0x1E977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E977Cu;
label_1e977c:
    // 0x1e977c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1e977cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1e9780: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e9780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9784: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1e9784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1e9788: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x1e9788u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1e978c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1E978Cu;
    SET_GPR_U32(ctx, 31, 0x1E9794u);
    ctx->pc = 0x1E9790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E978Cu;
    // 0x1e9790: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1E978Cu, 0x1E9794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9794u;
label_1e9794:
    // 0x1e9794: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9794u;
    {
        const bool branch_taken_0x1e9794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9794u;
        // 0x1e9798: 0xaf82d854  sw          $v0, -0x27AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957140), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9794) {
            ctx->pc = 0x1E97BCu;
            goto label_1e97bc;
        }
    }
    ctx->pc = 0x1E979Cu;
    // 0x1e979c: 0x0  nop
    ctx->pc = 0x1e979cu;
    // NOP
label_1e97a0:
    // 0x1e97a0: 0x8f82d854  lw          $v0, -0x27AC($gp)
    ctx->pc = 0x1e97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957140)));
    // 0x1e97a4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1e97a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1e97a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e97a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e97ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1e97acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e97b0: 0x211202b  sltu        $a0, $s0, $s1
    ctx->pc = 0x1e97b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1e97b4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E97B4u;
    {
        const bool branch_taken_0x1e97b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E97B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E97B4u;
        // 0x1e97b8: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e97b4) {
            ctx->pc = 0x1E97A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e97a0;
        }
    }
    ctx->pc = 0x1E97BCu;
label_1e97bc:
    // 0x1e97bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1e97bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e97c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e97c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e97c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e97c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e97c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1e97c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e97cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e97ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e97d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E97D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E97D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E97D0u;
        // 0x1e97d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E97D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E97D8u;
}
