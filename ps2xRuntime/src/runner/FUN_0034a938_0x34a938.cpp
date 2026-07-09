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

// Function: FUN_0034a938
// Address: 0x34a938 - 0x34a980
void FUN_0034a938_0x34a938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034a938_0x34a938");
#endif

    switch (ctx->pc) {
        case 0x34a938u: goto label_34a938;
        case 0x34a93cu: goto label_34a93c;
        case 0x34a940u: goto label_34a940;
        case 0x34a944u: goto label_34a944;
        case 0x34a948u: goto label_34a948;
        case 0x34a94cu: goto label_34a94c;
        case 0x34a950u: goto label_34a950;
        case 0x34a954u: goto label_34a954;
        case 0x34a958u: goto label_34a958;
        case 0x34a95cu: goto label_34a95c;
        case 0x34a960u: goto label_34a960;
        case 0x34a964u: goto label_34a964;
        case 0x34a968u: goto label_34a968;
        case 0x34a96cu: goto label_34a96c;
        case 0x34a970u: goto label_34a970;
        case 0x34a974u: goto label_34a974;
        case 0x34a978u: goto label_34a978;
        case 0x34a97cu: goto label_34a97c;
        default: break;
    }

    ctx->pc = 0x34a938u;

label_34a938:
    // 0x34a938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34a93c:
    // 0x34a93c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34a93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34a940:
    // 0x34a940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34a940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34a944:
    // 0x34a944: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34a944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34a948:
    // 0x34a948: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x34a948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_34a94c:
    // 0x34a94c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x34a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a950:
    // 0x34a950: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_34a954:
    if (ctx->pc == 0x34A954u) {
        ctx->pc = 0x34A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A950u;
        // 0x34a954: 0x8c860014  lw          $a2, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A958u;
        goto label_34a958;
    }
    ctx->pc = 0x34A950u;
    {
        const bool branch_taken_0x34a950 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x34A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A950u;
        // 0x34a954: 0x8c860014  lw          $a2, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a950) {
            ctx->pc = 0x34A960u;
            goto label_34a960;
        }
    }
    ctx->pc = 0x34A958u;
label_34a958:
    // 0x34a958: 0x10000006  b           . + 4 + (0x6 << 2)
label_34a95c:
    if (ctx->pc == 0x34A95Cu) {
        ctx->pc = 0x34A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A958u;
        // 0x34a95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A960u;
        goto label_34a960;
    }
    ctx->pc = 0x34A958u;
    {
        const bool branch_taken_0x34a958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A958u;
        // 0x34a95c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a958) {
            ctx->pc = 0x34A974u;
            goto label_34a974;
        }
    }
    ctx->pc = 0x34A960u;
label_34a960:
    // 0x34a960: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34a960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34a964:
    // 0x34a964: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34a964u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34a968:
    // 0x34a968: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34a968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34a96c:
    // 0x34a96c: 0x40f809  jalr        $v0
label_34a970:
    if (ctx->pc == 0x34A970u) {
        ctx->pc = 0x34A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A96Cu;
        // 0x34a970: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A974u;
        goto label_34a974;
    }
    ctx->pc = 0x34A96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34A974u);
        ctx->pc = 0x34A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A96Cu;
        // 0x34a970: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A96Cu, 0x34A974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34A974u;
label_34a974:
    // 0x34a974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34a974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34a978:
    // 0x34a978: 0x3e00008  jr          $ra
label_34a97c:
    if (ctx->pc == 0x34A97Cu) {
        ctx->pc = 0x34A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A978u;
        // 0x34a97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34A980u;
        goto label_fallthrough_0x34a978;
    }
    ctx->pc = 0x34A978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A978u;
        // 0x34a97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34a978:
    ctx->pc = 0x34A980u;
}
