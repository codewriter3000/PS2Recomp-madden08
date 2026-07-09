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

// Function: FUN_00385920
// Address: 0x385920 - 0x385988
void FUN_00385920_0x385920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385920_0x385920");
#endif

    switch (ctx->pc) {
        case 0x385920u: goto label_385920;
        case 0x385924u: goto label_385924;
        case 0x385928u: goto label_385928;
        case 0x38592cu: goto label_38592c;
        case 0x385930u: goto label_385930;
        case 0x385934u: goto label_385934;
        case 0x385938u: goto label_385938;
        case 0x38593cu: goto label_38593c;
        case 0x385940u: goto label_385940;
        case 0x385944u: goto label_385944;
        case 0x385948u: goto label_385948;
        case 0x38594cu: goto label_38594c;
        case 0x385950u: goto label_385950;
        case 0x385954u: goto label_385954;
        case 0x385958u: goto label_385958;
        case 0x38595cu: goto label_38595c;
        case 0x385960u: goto label_385960;
        case 0x385964u: goto label_385964;
        case 0x385968u: goto label_385968;
        case 0x38596cu: goto label_38596c;
        case 0x385970u: goto label_385970;
        case 0x385974u: goto label_385974;
        case 0x385978u: goto label_385978;
        case 0x38597cu: goto label_38597c;
        case 0x385980u: goto label_385980;
        case 0x385984u: goto label_385984;
        default: break;
    }

    ctx->pc = 0x385920u;

label_385920:
    // 0x385920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x385920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_385924:
    // 0x385924: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x385924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_385928:
    // 0x385928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38592c:
    // 0x38592c: 0xc0e1312  jal         func_384C48
label_385930:
    if (ctx->pc == 0x385930u) {
        ctx->pc = 0x385930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38592Cu;
        // 0x385930: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385934u;
        goto label_385934;
    }
    ctx->pc = 0x38592Cu;
    SET_GPR_U32(ctx, 31, 0x385934u);
    ctx->pc = 0x385930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38592Cu;
    // 0x385930: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x38592Cu, 0x385934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385934u;
label_385934:
    // 0x385934: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x385934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385938:
    // 0x385938: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
label_38593c:
    if (ctx->pc == 0x38593Cu) {
        ctx->pc = 0x38593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385938u;
        // 0x38593c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385940u;
        goto label_385940;
    }
    ctx->pc = 0x385938u;
    {
        const bool branch_taken_0x385938 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x385938) {
            ctx->pc = 0x38593Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385938u;
            // 0x38593c: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385964u;
            goto label_385964;
        }
    }
    ctx->pc = 0x385940u;
label_385940:
    // 0x385940: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x385940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385944:
    // 0x385944: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x385944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_385948:
    // 0x385948: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x385948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38594c:
    // 0x38594c: 0x60f809  jalr        $v1
label_385950:
    if (ctx->pc == 0x385950u) {
        ctx->pc = 0x385950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38594Cu;
        // 0x385950: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385954u;
        goto label_385954;
    }
    ctx->pc = 0x38594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385954u);
        ctx->pc = 0x385950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38594Cu;
        // 0x385950: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38594Cu, 0x385954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385954u;
label_385954:
    // 0x385954: 0xc0e174c  jal         func_385D30
label_385958:
    if (ctx->pc == 0x385958u) {
        ctx->pc = 0x385958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385954u;
        // 0x385958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38595Cu;
        goto label_38595c;
    }
    ctx->pc = 0x385954u;
    SET_GPR_U32(ctx, 31, 0x38595Cu);
    ctx->pc = 0x385958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385954u;
    // 0x385958: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385D30u, 0x385954u, 0x38595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38595Cu;
label_38595c:
    // 0x38595c: 0x10000007  b           . + 4 + (0x7 << 2)
label_385960:
    if (ctx->pc == 0x385960u) {
        ctx->pc = 0x385960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38595Cu;
        // 0x385960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385964u;
        goto label_385964;
    }
    ctx->pc = 0x38595Cu;
    {
        const bool branch_taken_0x38595c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38595Cu;
        // 0x385960: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38595c) {
            ctx->pc = 0x38597Cu;
            goto label_38597c;
        }
    }
    ctx->pc = 0x385964u;
label_385964:
    // 0x385964: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385968:
    // 0x385968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x385968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38596c:
    // 0x38596c: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x38596cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_385970:
    // 0x385970: 0xc0e3cea  jal         func_38F3A8
label_385974:
    if (ctx->pc == 0x385974u) {
        ctx->pc = 0x385974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385970u;
        // 0x385974: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385978u;
        goto label_385978;
    }
    ctx->pc = 0x385970u;
    SET_GPR_U32(ctx, 31, 0x385978u);
    ctx->pc = 0x385974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385970u;
    // 0x385974: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385970u, 0x385978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385978u;
label_385978:
    // 0x385978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x385978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38597c:
    // 0x38597c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38597cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385980:
    // 0x385980: 0x3e00008  jr          $ra
label_385984:
    if (ctx->pc == 0x385984u) {
        ctx->pc = 0x385984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385980u;
        // 0x385984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385988u;
        goto label_fallthrough_0x385980;
    }
    ctx->pc = 0x385980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385980u;
        // 0x385984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385980:
    ctx->pc = 0x385988u;
}
