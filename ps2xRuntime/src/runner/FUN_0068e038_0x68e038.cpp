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

// Function: FUN_0068e038
// Address: 0x68e038 - 0x68e0c0
void FUN_0068e038_0x68e038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068e038_0x68e038");
#endif

    switch (ctx->pc) {
        case 0x68e058u: goto label_68e058;
        case 0x68e08cu: goto label_68e08c;
        default: break;
    }

    ctx->pc = 0x68e038u;

    // 0x68e038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68e038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68e03c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68e040: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68e040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68e044: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x68e044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e048: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68e048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68e04c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e04cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e050: 0xc1b877c  jal         func_6E1DF0
    ctx->pc = 0x68E050u;
    SET_GPR_U32(ctx, 31, 0x68E058u);
    ctx->pc = 0x68E054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E050u;
    // 0x68e054: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1DF0u, 0x68E050u, 0x68E058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E058u;
label_68e058:
    // 0x68e058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68e058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e05c: 0x2e020021  sltiu       $v0, $s0, 0x21
    ctx->pc = 0x68e05cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x68e060: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68E060u;
    {
        const bool branch_taken_0x68e060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E060u;
        // 0x68e064: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e060) {
            ctx->pc = 0x68E080u;
            goto label_68e080;
        }
    }
    ctx->pc = 0x68E068u;
    // 0x68e068: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x68e068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x68e06c: 0x2442b700  addiu       $v0, $v0, -0x4900
    ctx->pc = 0x68e06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948608));
    // 0x68e070: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x68e070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x68e074: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x68e074u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x68e078: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x68E078u;
    {
        const bool branch_taken_0x68e078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E078u;
        // 0x68e07c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e078) {
            ctx->pc = 0x68E090u;
            goto label_68e090;
        }
    }
    ctx->pc = 0x68E080u;
label_68e080:
    // 0x68e080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e084: 0xc1a37ac  jal         func_68DEB0
    ctx->pc = 0x68E084u;
    SET_GPR_U32(ctx, 31, 0x68E08Cu);
    ctx->pc = 0x68E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E084u;
    // 0x68e088: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68DEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68DEB0u, 0x68E084u, 0x68E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E08Cu;
label_68e08c:
    // 0x68e08c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x68e08cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_68e090:
    // 0x68e090: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x68e090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x68e094: 0x240201df  addiu       $v0, $zero, 0x1DF
    ctx->pc = 0x68e094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 479));
    // 0x68e098: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68E098u;
    {
        const bool branch_taken_0x68e098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x68e098) {
            ctx->pc = 0x68E09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E098u;
            // 0x68e09c: 0xae500000  sw          $s0, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E0A8u;
            goto label_68e0a8;
        }
    }
    ctx->pc = 0x68E0A0u;
    // 0x68e0a0: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x68e0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x68e0a4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x68e0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_68e0a8:
    // 0x68e0a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e0ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68e0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e0b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68e0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x68E0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E0B8u;
        // 0x68e0bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E0C0u;
}
