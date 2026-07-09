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

// Function: FUN_006730c0
// Address: 0x6730c0 - 0x67314c
void FUN_006730c0_0x6730c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006730c0_0x6730c0");
#endif

    switch (ctx->pc) {
        case 0x6730d4u: goto label_6730d4;
        case 0x6730dcu: goto label_6730dc;
        case 0x6730ecu: goto label_6730ec;
        case 0x6730fcu: goto label_6730fc;
        case 0x673108u: goto label_673108;
        case 0x673120u: goto label_673120;
        case 0x673130u: goto label_673130;
        default: break;
    }

    ctx->pc = 0x6730c0u;

    // 0x6730c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6730c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6730c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6730c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6730c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6730c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6730cc: 0xc19b678  jal         func_66D9E0
    ctx->pc = 0x6730CCu;
    SET_GPR_U32(ctx, 31, 0x6730D4u);
    ctx->pc = 0x66D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9E0u, 0x6730CCu, 0x6730D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730D4u;
label_6730d4:
    // 0x6730d4: 0xc19cb44  jal         func_672D10
    ctx->pc = 0x6730D4u;
    SET_GPR_U32(ctx, 31, 0x6730DCu);
    ctx->pc = 0x6730D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6730D4u;
    // 0x6730d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x672D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672D10u, 0x6730D4u, 0x6730DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730DCu;
label_6730dc:
    // 0x6730dc: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6730DCu;
    {
        const bool branch_taken_0x6730dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6730dc) {
            ctx->pc = 0x6730F4u;
            goto label_6730f4;
        }
    }
    ctx->pc = 0x6730E4u;
    // 0x6730e4: 0xc19cbca  jal         func_672F28
    ctx->pc = 0x6730E4u;
    SET_GPR_U32(ctx, 31, 0x6730ECu);
    ctx->pc = 0x672F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F28u, 0x6730E4u, 0x6730ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730ECu;
label_6730ec:
    // 0x6730ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6730ECu;
    {
        const bool branch_taken_0x6730ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6730F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6730ECu;
        // 0x6730f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6730ec) {
            ctx->pc = 0x6730FCu;
            goto label_6730fc;
        }
    }
    ctx->pc = 0x6730F4u;
label_6730f4:
    // 0x6730f4: 0xc19cbca  jal         func_672F28
    ctx->pc = 0x6730F4u;
    SET_GPR_U32(ctx, 31, 0x6730FCu);
    ctx->pc = 0x672F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x672F28u, 0x6730F4u, 0x6730FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6730FCu;
label_6730fc:
    // 0x6730fc: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x6730fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x673100: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x673100u;
    SET_GPR_U32(ctx, 31, 0x673108u);
    ctx->pc = 0x673104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673100u;
    // 0x673104: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x673100u, 0x673108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673108u;
label_673108:
    // 0x673108: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x673108u;
    {
        const bool branch_taken_0x673108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673108u;
        // 0x67310c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673108) {
            ctx->pc = 0x673134u;
            goto label_673134;
        }
    }
    ctx->pc = 0x673110u;
    // 0x673110: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673110u;
    {
        const bool branch_taken_0x673110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x673110) {
            ctx->pc = 0x673128u;
            goto label_673128;
        }
    }
    ctx->pc = 0x673118u;
    // 0x673118: 0xc19c4d0  jal         func_671340
    ctx->pc = 0x673118u;
    SET_GPR_U32(ctx, 31, 0x673120u);
    ctx->pc = 0x671340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671340u, 0x673118u, 0x673120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673120u;
label_673120:
    // 0x673120: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x673120u;
    {
        const bool branch_taken_0x673120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673120u;
        // 0x673124: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673120) {
            ctx->pc = 0x673130u;
            goto label_673130;
        }
    }
    ctx->pc = 0x673128u;
label_673128:
    // 0x673128: 0xc19c4d0  jal         func_671340
    ctx->pc = 0x673128u;
    SET_GPR_U32(ctx, 31, 0x673130u);
    ctx->pc = 0x671340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x671340u, 0x673128u, 0x673130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673130u;
label_673130:
    // 0x673130: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673130u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673134:
    // 0x673134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x673138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67313c: 0xa380a530  sb          $zero, -0x5AD0($gp)
    ctx->pc = 0x67313cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944048), (uint8_t)GPR_U32(ctx, 0));
    // 0x673140: 0xaf80a534  sw          $zero, -0x5ACC($gp)
    ctx->pc = 0x673140u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944052), GPR_U32(ctx, 0));
    // 0x673144: 0x3e00008  jr          $ra
    ctx->pc = 0x673144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673144u;
        // 0x673148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67314Cu;
}
