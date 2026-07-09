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

// Function: sub_00562EB8
// Address: 0x562eb8 - 0x562f10
void sub_00562EB8_0x562eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562EB8_0x562eb8");
#endif

    switch (ctx->pc) {
        case 0x562ef8u: goto label_562ef8;
        default: break;
    }

    ctx->pc = 0x562eb8u;

    // 0x562eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x562eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x562ebc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x562ebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562ec0: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x562EC0u;
    {
        const bool branch_taken_0x562ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x562EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562EC0u;
        // 0x562ec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562ec0) {
            ctx->pc = 0x562EFCu;
            goto label_562efc;
        }
    }
    ctx->pc = 0x562EC8u;
    // 0x562ec8: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x562ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x562ecc: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x562eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x562ed0: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x562ed0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x562ed4: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x562ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x562ed8: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x562ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x562edc: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x562edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x562ee0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x562ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x562ee4: 0x10a30006  beq         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x562EE4u;
    {
        const bool branch_taken_0x562ee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x562EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562EE4u;
        // 0x562ee8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562ee4) {
            ctx->pc = 0x562F00u;
            goto label_562f00;
        }
    }
    ctx->pc = 0x562EECu;
    // 0x562eec: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x562eecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x562ef0: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x562EF0u;
    SET_GPR_U32(ctx, 31, 0x562EF8u);
    ctx->pc = 0x562EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562EF0u;
    // 0x562ef4: 0x90440009  lbu         $a0, 0x9($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x562EF0u, 0x562EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562EF8u;
label_562ef8:
    // 0x562ef8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x562ef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_562efc:
    // 0x562efc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562efcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_562f00:
    // 0x562f00: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x562f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562f04: 0x3e00008  jr          $ra
    ctx->pc = 0x562F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562F04u;
        // 0x562f08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562F0Cu;
    // 0x562f0c: 0x0  nop
    ctx->pc = 0x562f0cu;
    // NOP
}
