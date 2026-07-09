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

// Function: FUN_00398930
// Address: 0x398930 - 0x398994
void FUN_00398930_0x398930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398930_0x398930");
#endif

    switch (ctx->pc) {
        case 0x398930u: goto label_398930;
        case 0x398934u: goto label_398934;
        case 0x398938u: goto label_398938;
        case 0x39893cu: goto label_39893c;
        case 0x398940u: goto label_398940;
        case 0x398944u: goto label_398944;
        case 0x398948u: goto label_398948;
        case 0x39894cu: goto label_39894c;
        case 0x398950u: goto label_398950;
        case 0x398954u: goto label_398954;
        case 0x398958u: goto label_398958;
        case 0x39895cu: goto label_39895c;
        case 0x398960u: goto label_398960;
        case 0x398964u: goto label_398964;
        case 0x398968u: goto label_398968;
        case 0x39896cu: goto label_39896c;
        case 0x398970u: goto label_398970;
        case 0x398974u: goto label_398974;
        case 0x398978u: goto label_398978;
        case 0x39897cu: goto label_39897c;
        case 0x398980u: goto label_398980;
        case 0x398984u: goto label_398984;
        case 0x398988u: goto label_398988;
        case 0x39898cu: goto label_39898c;
        case 0x398990u: goto label_398990;
        default: break;
    }

    ctx->pc = 0x398930u;

label_398930:
    // 0x398930: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x398930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_398934:
    // 0x398934: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398938:
    // 0x398938: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_39893c:
    if (ctx->pc == 0x39893Cu) {
        ctx->pc = 0x39893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398938u;
        // 0x39893c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398940u;
        goto label_398940;
    }
    ctx->pc = 0x398938u;
    {
        const bool branch_taken_0x398938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398938u;
        // 0x39893c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398938) {
            ctx->pc = 0x398980u;
            goto label_398980;
        }
    }
    ctx->pc = 0x398940u;
label_398940:
    // 0x398940: 0xc115ad6  jal         func_456B58
label_398944:
    if (ctx->pc == 0x398944u) {
        ctx->pc = 0x398948u;
        goto label_398948;
    }
    ctx->pc = 0x398940u;
    SET_GPR_U32(ctx, 31, 0x398948u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x398940u, 0x398948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398948u;
label_398948:
    // 0x398948: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39894c:
    // 0x39894c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39894cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_398950:
    // 0x398950: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x398950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_398954:
    // 0x398954: 0xa0f809  jalr        $a1
label_398958:
    if (ctx->pc == 0x398958u) {
        ctx->pc = 0x398958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398954u;
        // 0x398958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39895Cu;
        goto label_39895c;
    }
    ctx->pc = 0x398954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39895Cu);
        ctx->pc = 0x398958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398954u;
        // 0x398958: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398954u, 0x39895Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39895Cu;
label_39895c:
    // 0x39895c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39895cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_398960:
    // 0x398960: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x398960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_398964:
    // 0x398964: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x398964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_398968:
    // 0x398968: 0xa0f809  jalr        $a1
label_39896c:
    if (ctx->pc == 0x39896Cu) {
        ctx->pc = 0x39896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398968u;
        // 0x39896c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398970u;
        goto label_398970;
    }
    ctx->pc = 0x398968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x398970u);
        ctx->pc = 0x39896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398968u;
        // 0x39896c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398968u, 0x398970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398970u;
label_398970:
    // 0x398970: 0xc0e9506  jal         func_3A5418
label_398974:
    if (ctx->pc == 0x398974u) {
        ctx->pc = 0x398974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398970u;
        // 0x398974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398978u;
        goto label_398978;
    }
    ctx->pc = 0x398970u;
    SET_GPR_U32(ctx, 31, 0x398978u);
    ctx->pc = 0x398974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398970u;
    // 0x398974: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x398970u, 0x398978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398978u;
label_398978:
    // 0x398978: 0x10000004  b           . + 4 + (0x4 << 2)
label_39897c:
    if (ctx->pc == 0x39897Cu) {
        ctx->pc = 0x39897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398978u;
        // 0x39897c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398980u;
        goto label_398980;
    }
    ctx->pc = 0x398978u;
    {
        const bool branch_taken_0x398978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398978u;
        // 0x39897c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398978) {
            ctx->pc = 0x39898Cu;
            goto label_39898c;
        }
    }
    ctx->pc = 0x398980u;
label_398980:
    // 0x398980: 0xc0e94f0  jal         func_3A53C0
label_398984:
    if (ctx->pc == 0x398984u) {
        ctx->pc = 0x398988u;
        goto label_398988;
    }
    ctx->pc = 0x398980u;
    SET_GPR_U32(ctx, 31, 0x398988u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398980u, 0x398988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398988u;
label_398988:
    // 0x398988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39898c:
    // 0x39898c: 0x3e00008  jr          $ra
label_398990:
    if (ctx->pc == 0x398990u) {
        ctx->pc = 0x398990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39898Cu;
        // 0x398990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398994u;
        goto label_fallthrough_0x39898c;
    }
    ctx->pc = 0x39898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39898Cu;
        // 0x398990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39898Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39898c:
    ctx->pc = 0x398994u;
}
