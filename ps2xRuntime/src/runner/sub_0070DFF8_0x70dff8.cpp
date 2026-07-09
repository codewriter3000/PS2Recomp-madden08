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

// Function: sub_0070DFF8
// Address: 0x70dff8 - 0x70e070
void sub_0070DFF8_0x70dff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070DFF8_0x70dff8");
#endif

    switch (ctx->pc) {
        case 0x70e010u: goto label_70e010;
        case 0x70e024u: goto label_70e024;
        case 0x70e038u: goto label_70e038;
        case 0x70e060u: goto label_70e060;
        default: break;
    }

    ctx->pc = 0x70dff8u;

    // 0x70dff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70dff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70dffc: 0x9382cb54  lbu         $v0, -0x34AC($gp)
    ctx->pc = 0x70dffcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953812)));
    // 0x70e000: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70E000u;
    {
        const bool branch_taken_0x70e000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E000u;
        // 0x70e004: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e000) {
            ctx->pc = 0x70E030u;
            goto label_70e030;
        }
    }
    ctx->pc = 0x70E008u;
    // 0x70e008: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E008u;
    SET_GPR_U32(ctx, 31, 0x70E010u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E008u, 0x70E010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E010u;
label_70e010:
    // 0x70e010: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x70e010u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x70e014: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e018: 0x24c68560  addiu       $a2, $a2, -0x7AA0
    ctx->pc = 0x70e018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935904));
    // 0x70e01c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x70E01Cu;
    SET_GPR_U32(ctx, 31, 0x70E024u);
    ctx->pc = 0x70E020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E01Cu;
    // 0x70e020: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x70E01Cu, 0x70E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E024u;
label_70e024:
    // 0x70e024: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70e024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70E028u;
    {
        const bool branch_taken_0x70e028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E028u;
        // 0x70e02c: 0xa383cb54  sb          $v1, -0x34AC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953812), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e028) {
            ctx->pc = 0x70E040u;
            goto label_70e040;
        }
    }
    ctx->pc = 0x70E030u;
label_70e030:
    // 0x70e030: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x70E030u;
    SET_GPR_U32(ctx, 31, 0x70E038u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x70E030u, 0x70E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E038u;
label_70e038:
    // 0x70e038: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x70E038u;
    {
        const bool branch_taken_0x70e038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E038u;
        // 0x70e03c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e038) {
            ctx->pc = 0x70E064u;
            goto label_70e064;
        }
    }
    ctx->pc = 0x70E040u;
label_70e040:
    // 0x70e040: 0x3c070094  lui         $a3, 0x94
    ctx->pc = 0x70e040u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)148 << 16));
    // 0x70e044: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x70e044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x70e048: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x70e048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x70e04c: 0x24e78560  addiu       $a3, $a3, -0x7AA0
    ctx->pc = 0x70e04cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935904));
    // 0x70e050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70e050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70e054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e058: 0xc1f7420  jal         func_7DD080
    ctx->pc = 0x70E058u;
    SET_GPR_U32(ctx, 31, 0x70E060u);
    ctx->pc = 0x70E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E058u;
    // 0x70e05c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DD080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD080u, 0x70E058u, 0x70E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E060u;
label_70e060:
    // 0x70e060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70e064:
    // 0x70e064: 0x3e00008  jr          $ra
    ctx->pc = 0x70E064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E064u;
        // 0x70e068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E06Cu;
    // 0x70e06c: 0x0  nop
    ctx->pc = 0x70e06cu;
    // NOP
}
