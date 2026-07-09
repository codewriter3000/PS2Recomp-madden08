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

// Function: FUN_003c08f0
// Address: 0x3c08f0 - 0x3c0998
void FUN_003c08f0_0x3c08f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c08f0_0x3c08f0");
#endif

    switch (ctx->pc) {
        case 0x3c08f0u: goto label_3c08f0;
        case 0x3c08f4u: goto label_3c08f4;
        case 0x3c08f8u: goto label_3c08f8;
        case 0x3c08fcu: goto label_3c08fc;
        case 0x3c0900u: goto label_3c0900;
        case 0x3c0904u: goto label_3c0904;
        case 0x3c0908u: goto label_3c0908;
        case 0x3c090cu: goto label_3c090c;
        case 0x3c0910u: goto label_3c0910;
        case 0x3c0914u: goto label_3c0914;
        case 0x3c0918u: goto label_3c0918;
        case 0x3c091cu: goto label_3c091c;
        case 0x3c0920u: goto label_3c0920;
        case 0x3c0924u: goto label_3c0924;
        case 0x3c0928u: goto label_3c0928;
        case 0x3c092cu: goto label_3c092c;
        case 0x3c0930u: goto label_3c0930;
        case 0x3c0934u: goto label_3c0934;
        case 0x3c0938u: goto label_3c0938;
        case 0x3c093cu: goto label_3c093c;
        case 0x3c0940u: goto label_3c0940;
        case 0x3c0944u: goto label_3c0944;
        case 0x3c0948u: goto label_3c0948;
        case 0x3c094cu: goto label_3c094c;
        case 0x3c0950u: goto label_3c0950;
        case 0x3c0954u: goto label_3c0954;
        case 0x3c0958u: goto label_3c0958;
        case 0x3c095cu: goto label_3c095c;
        case 0x3c0960u: goto label_3c0960;
        case 0x3c0964u: goto label_3c0964;
        case 0x3c0968u: goto label_3c0968;
        case 0x3c096cu: goto label_3c096c;
        case 0x3c0970u: goto label_3c0970;
        case 0x3c0974u: goto label_3c0974;
        case 0x3c0978u: goto label_3c0978;
        case 0x3c097cu: goto label_3c097c;
        case 0x3c0980u: goto label_3c0980;
        case 0x3c0984u: goto label_3c0984;
        case 0x3c0988u: goto label_3c0988;
        case 0x3c098cu: goto label_3c098c;
        case 0x3c0990u: goto label_3c0990;
        case 0x3c0994u: goto label_3c0994;
        default: break;
    }

    ctx->pc = 0x3c08f0u;

label_3c08f0:
    // 0x3c08f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c08f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c08f4:
    // 0x3c08f4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3c08f8:
    // 0x3c08f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c08f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c08fc:
    // 0x3c08fc: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x3c08fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_3c0900:
    // 0x3c0900: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c0900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c0904:
    // 0x3c0904: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0908:
    // 0x3c0908: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c0908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c090c:
    // 0x3c090c: 0x24639950  addiu       $v1, $v1, -0x66B0
    ctx->pc = 0x3c090cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941008));
label_3c0910:
    // 0x3c0910: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c0910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c0914:
    // 0x3c0914: 0x24429940  addiu       $v0, $v0, -0x66C0
    ctx->pc = 0x3c0914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940992));
label_3c0918:
    // 0x3c0918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c091c:
    // 0x3c091c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3c091cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c0920:
    // 0x3c0920: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x3c0920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_3c0924:
    // 0x3c0924: 0xc0f02a6  jal         func_3C0A98
label_3c0928:
    if (ctx->pc == 0x3C0928u) {
        ctx->pc = 0x3C0928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0924u;
        // 0x3c0928: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C092Cu;
        goto label_3c092c;
    }
    ctx->pc = 0x3C0924u;
    SET_GPR_U32(ctx, 31, 0x3C092Cu);
    ctx->pc = 0x3C0928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0924u;
    // 0x3c0928: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3C0924u, 0x3C092Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C092Cu;
label_3c092c:
    // 0x3c092c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c092cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0930:
    // 0x3c0930: 0x84700070  lh          $s0, 0x70($v1)
    ctx->pc = 0x3c0930u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3c0934:
    // 0x3c0934: 0x24720070  addiu       $s2, $v1, 0x70
    ctx->pc = 0x3c0934u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
label_3c0938:
    // 0x3c0938: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3c0938u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3c093c:
    // 0x3c093c: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x3c093cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3c0940:
    // 0x3c0940: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x3c0940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3c0944:
    // 0x3c0944: 0xa0f809  jalr        $a1
label_3c0948:
    if (ctx->pc == 0x3C0948u) {
        ctx->pc = 0x3C0948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0944u;
        // 0x3c0948: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C094Cu;
        goto label_3c094c;
    }
    ctx->pc = 0x3C0944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C094Cu);
        ctx->pc = 0x3C0948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0944u;
        // 0x3c0948: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0944u, 0x3C094Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C094Cu;
label_3c094c:
    // 0x3c094c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c094cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0950:
    // 0x3c0950: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3c0950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c0954:
    // 0x3c0954: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3c0954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c0958:
    // 0x3c0958: 0x2628001c  addiu       $t0, $s1, 0x1C
    ctx->pc = 0x3c0958u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c095c:
    // 0x3c095c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0960:
    // 0x3c0960: 0x40f809  jalr        $v0
label_3c0964:
    if (ctx->pc == 0x3C0964u) {
        ctx->pc = 0x3C0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0960u;
        // 0x3c0964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0968u;
        goto label_3c0968;
    }
    ctx->pc = 0x3C0960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C0968u);
        ctx->pc = 0x3C0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0960u;
        // 0x3c0964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0960u, 0x3C0968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0968u;
label_3c0968:
    // 0x3c0968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c0968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c096c:
    // 0x3c096c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c096cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c0970:
    // 0x3c0970: 0xc115d5a  jal         func_457568
label_3c0974:
    if (ctx->pc == 0x3C0974u) {
        ctx->pc = 0x3C0974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0970u;
        // 0x3c0974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0978u;
        goto label_3c0978;
    }
    ctx->pc = 0x3C0970u;
    SET_GPR_U32(ctx, 31, 0x3C0978u);
    ctx->pc = 0x3C0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0970u;
    // 0x3c0974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0970u, 0x3C0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0978u;
label_3c0978:
    // 0x3c0978: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c0978u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c097c:
    // 0x3c097c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c097cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c0980:
    // 0x3c0980: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c0980u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0984:
    // 0x3c0984: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c0984u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0988:
    // 0x3c0988: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c0988u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c098c:
    // 0x3c098c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c098cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0990:
    // 0x3c0990: 0x3e00008  jr          $ra
label_3c0994:
    if (ctx->pc == 0x3C0994u) {
        ctx->pc = 0x3C0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0990u;
        // 0x3c0994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0998u;
        goto label_fallthrough_0x3c0990;
    }
    ctx->pc = 0x3C0990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0990u;
        // 0x3c0994: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0990:
    ctx->pc = 0x3C0998u;
}
