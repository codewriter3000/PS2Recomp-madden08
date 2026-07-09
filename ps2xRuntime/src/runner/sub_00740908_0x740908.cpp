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

// Function: sub_00740908
// Address: 0x740908 - 0x740980
void sub_00740908_0x740908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00740908_0x740908");
#endif

    switch (ctx->pc) {
        case 0x74091cu: goto label_74091c;
        case 0x74092cu: goto label_74092c;
        case 0x740940u: goto label_740940;
        case 0x740950u: goto label_740950;
        case 0x74096cu: goto label_74096c;
        default: break;
    }

    ctx->pc = 0x740908u;

    // 0x740908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x740908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74090c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x74090cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x740910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x740910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x740914: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x740914u;
    SET_GPR_U32(ctx, 31, 0x74091Cu);
    ctx->pc = 0x740918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740914u;
    // 0x740918: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x740914u, 0x74091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74091Cu;
label_74091c:
    // 0x74091c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x74091Cu;
    {
        const bool branch_taken_0x74091c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74091c) {
            ctx->pc = 0x740948u;
            goto label_740948;
        }
    }
    ctx->pc = 0x740924u;
    // 0x740924: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740924u;
    SET_GPR_U32(ctx, 31, 0x74092Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740924u, 0x74092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74092Cu;
label_74092c:
    // 0x74092c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x74092cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x740930: 0x5043000f  beql        $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x740930u;
    {
        const bool branch_taken_0x740930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x740930) {
            ctx->pc = 0x740934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740930u;
            // 0x740934: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740970u;
            goto label_740970;
        }
    }
    ctx->pc = 0x740938u;
    // 0x740938: 0xc1cffec  jal         func_73FFB0
    ctx->pc = 0x740938u;
    SET_GPR_U32(ctx, 31, 0x740940u);
    ctx->pc = 0x74093Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740938u;
    // 0x74093c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FFB0u, 0x740938u, 0x740940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740940u;
label_740940:
    // 0x740940: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x740940u;
    {
        const bool branch_taken_0x740940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740940u;
        // 0x740944: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740940) {
            ctx->pc = 0x740970u;
            goto label_740970;
        }
    }
    ctx->pc = 0x740948u;
label_740948:
    // 0x740948: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740948u;
    SET_GPR_U32(ctx, 31, 0x740950u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740948u, 0x740950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740950u;
label_740950:
    // 0x740950: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x740950u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740954: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x740954u;
    {
        const bool branch_taken_0x740954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x740958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740954u;
        // 0x740958: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740954) {
            ctx->pc = 0x74096Cu;
            goto label_74096c;
        }
    }
    ctx->pc = 0x74095Cu;
    // 0x74095c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x74095Cu;
    {
        const bool branch_taken_0x74095c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x74095c) {
            ctx->pc = 0x740960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74095Cu;
            // 0x740960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740970u;
            goto label_740970;
        }
    }
    ctx->pc = 0x740964u;
    // 0x740964: 0xc1cffec  jal         func_73FFB0
    ctx->pc = 0x740964u;
    SET_GPR_U32(ctx, 31, 0x74096Cu);
    ctx->pc = 0x740968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740964u;
    // 0x740968: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FFB0u, 0x740964u, 0x74096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74096Cu;
label_74096c:
    // 0x74096c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x74096cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_740970:
    // 0x740970: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x740970u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x740974: 0x3e00008  jr          $ra
    ctx->pc = 0x740974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x740978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740974u;
        // 0x740978: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74097Cu;
    // 0x74097c: 0x0  nop
    ctx->pc = 0x74097cu;
    // NOP
}
