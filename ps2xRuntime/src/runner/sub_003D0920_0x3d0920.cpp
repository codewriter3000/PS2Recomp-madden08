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

// Function: sub_003D0920
// Address: 0x3d0920 - 0x3d09b8
void sub_003D0920_0x3d0920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D0920_0x3d0920");
#endif

    switch (ctx->pc) {
        case 0x3d0920u: goto label_3d0920;
        case 0x3d0924u: goto label_3d0924;
        case 0x3d0928u: goto label_3d0928;
        case 0x3d092cu: goto label_3d092c;
        case 0x3d0930u: goto label_3d0930;
        case 0x3d0934u: goto label_3d0934;
        case 0x3d0938u: goto label_3d0938;
        case 0x3d093cu: goto label_3d093c;
        case 0x3d0940u: goto label_3d0940;
        case 0x3d0944u: goto label_3d0944;
        case 0x3d0948u: goto label_3d0948;
        case 0x3d094cu: goto label_3d094c;
        case 0x3d0950u: goto label_3d0950;
        case 0x3d0954u: goto label_3d0954;
        case 0x3d0958u: goto label_3d0958;
        case 0x3d095cu: goto label_3d095c;
        case 0x3d0960u: goto label_3d0960;
        case 0x3d0964u: goto label_3d0964;
        case 0x3d0968u: goto label_3d0968;
        case 0x3d096cu: goto label_3d096c;
        case 0x3d0970u: goto label_3d0970;
        case 0x3d0974u: goto label_3d0974;
        case 0x3d0978u: goto label_3d0978;
        case 0x3d097cu: goto label_3d097c;
        case 0x3d0980u: goto label_3d0980;
        case 0x3d0984u: goto label_3d0984;
        case 0x3d0988u: goto label_3d0988;
        case 0x3d098cu: goto label_3d098c;
        case 0x3d0990u: goto label_3d0990;
        case 0x3d0994u: goto label_3d0994;
        case 0x3d0998u: goto label_3d0998;
        case 0x3d099cu: goto label_3d099c;
        case 0x3d09a0u: goto label_3d09a0;
        case 0x3d09a4u: goto label_3d09a4;
        case 0x3d09a8u: goto label_3d09a8;
        case 0x3d09acu: goto label_3d09ac;
        case 0x3d09b0u: goto label_3d09b0;
        case 0x3d09b4u: goto label_3d09b4;
        default: break;
    }

    ctx->pc = 0x3d0920u;

label_3d0920:
    // 0x3d0920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d0920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3d0924:
    // 0x3d0924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d0924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d0928:
    // 0x3d0928: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d0928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3d092c:
    // 0x3d092c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d092cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3d0930:
    // 0x3d0930: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_3d0934:
    if (ctx->pc == 0x3D0934u) {
        ctx->pc = 0x3D0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0930u;
        // 0x3d0934: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0938u;
        goto label_3d0938;
    }
    ctx->pc = 0x3D0930u;
    {
        const bool branch_taken_0x3d0930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0930u;
        // 0x3d0934: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0930) {
            ctx->pc = 0x3D0974u;
            goto label_3d0974;
        }
    }
    ctx->pc = 0x3D0938u;
label_3d0938:
    // 0x3d0938: 0xc117170  jal         func_45C5C0
label_3d093c:
    if (ctx->pc == 0x3D093Cu) {
        ctx->pc = 0x3D0940u;
        goto label_3d0940;
    }
    ctx->pc = 0x3D0938u;
    SET_GPR_U32(ctx, 31, 0x3D0940u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3D0938u, 0x3D0940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0940u;
label_3d0940:
    // 0x3d0940: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d0940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d0944:
    // 0x3d0944: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3d0944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d0948:
    // 0x3d0948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d0948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d094c:
    // 0x3d094c: 0xc115ce6  jal         func_457398
label_3d0950:
    if (ctx->pc == 0x3D0950u) {
        ctx->pc = 0x3D0950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D094Cu;
        // 0x3d0950: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0954u;
        goto label_3d0954;
    }
    ctx->pc = 0x3D094Cu;
    SET_GPR_U32(ctx, 31, 0x3D0954u);
    ctx->pc = 0x3D0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D094Cu;
    // 0x3d0950: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3D094Cu, 0x3D0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0954u;
label_3d0954:
    // 0x3d0954: 0xc0f24ae  jal         func_3C92B8
label_3d0958:
    if (ctx->pc == 0x3D0958u) {
        ctx->pc = 0x3D0958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0954u;
        // 0x3d0958: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D095Cu;
        goto label_3d095c;
    }
    ctx->pc = 0x3D0954u;
    SET_GPR_U32(ctx, 31, 0x3D095Cu);
    ctx->pc = 0x3D0958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0954u;
    // 0x3d0958: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C92B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C92B8u, 0x3D0954u, 0x3D095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D095Cu;
label_3d095c:
    // 0x3d095c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d095cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d0960:
    // 0x3d0960: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d0960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d0964:
    // 0x3d0964: 0xc0e3d10  jal         func_38F440
label_3d0968:
    if (ctx->pc == 0x3D0968u) {
        ctx->pc = 0x3D0968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0964u;
        // 0x3d0968: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D096Cu;
        goto label_3d096c;
    }
    ctx->pc = 0x3D0964u;
    SET_GPR_U32(ctx, 31, 0x3D096Cu);
    ctx->pc = 0x3D0968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0964u;
    // 0x3d0968: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3D0964u, 0x3D096Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D096Cu;
label_3d096c:
    // 0x3d096c: 0x1000000e  b           . + 4 + (0xE << 2)
label_3d0970:
    if (ctx->pc == 0x3D0970u) {
        ctx->pc = 0x3D0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D096Cu;
        // 0x3d0970: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0974u;
        goto label_3d0974;
    }
    ctx->pc = 0x3D096Cu;
    {
        const bool branch_taken_0x3d096c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D096Cu;
        // 0x3d0970: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d096c) {
            ctx->pc = 0x3D09A8u;
            goto label_3d09a8;
        }
    }
    ctx->pc = 0x3D0974u;
label_3d0974:
    // 0x3d0974: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3d0974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0978:
    // 0x3d0978: 0xc0e3d18  jal         func_38F460
label_3d097c:
    if (ctx->pc == 0x3D097Cu) {
        ctx->pc = 0x3D097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0978u;
        // 0x3d097c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D0980u;
        goto label_3d0980;
    }
    ctx->pc = 0x3D0978u;
    SET_GPR_U32(ctx, 31, 0x3D0980u);
    ctx->pc = 0x3D097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0978u;
    // 0x3d097c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3D0978u, 0x3D0980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0980u;
label_3d0980:
    // 0x3d0980: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3d0980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3d0984:
    // 0x3d0984: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3d0988:
    if (ctx->pc == 0x3D0988u) {
        ctx->pc = 0x3D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0984u;
        // 0x3d0988: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D098Cu;
        goto label_3d098c;
    }
    ctx->pc = 0x3D0984u;
    {
        const bool branch_taken_0x3d0984 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0984u;
        // 0x3d0988: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0984) {
            ctx->pc = 0x3D09A0u;
            goto label_3d09a0;
        }
    }
    ctx->pc = 0x3D098Cu;
label_3d098c:
    // 0x3d098c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d098cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d0990:
    // 0x3d0990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3d0990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3d0994:
    // 0x3d0994: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3d0994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3d0998:
    // 0x3d0998: 0x60f809  jalr        $v1
label_3d099c:
    if (ctx->pc == 0x3D099Cu) {
        ctx->pc = 0x3D099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0998u;
        // 0x3d099c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D09A0u;
        goto label_3d09a0;
    }
    ctx->pc = 0x3D0998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3D09A0u);
        ctx->pc = 0x3D099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0998u;
        // 0x3d099c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0998u, 0x3D09A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D09A0u;
label_3d09a0:
    // 0x3d09a0: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3d09a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3d09a4:
    // 0x3d09a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d09a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d09a8:
    // 0x3d09a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d09a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3d09ac:
    // 0x3d09ac: 0x3e00008  jr          $ra
label_3d09b0:
    if (ctx->pc == 0x3D09B0u) {
        ctx->pc = 0x3D09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D09ACu;
        // 0x3d09b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D09B4u;
        goto label_3d09b4;
    }
    ctx->pc = 0x3D09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D09ACu;
        // 0x3d09b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D09ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D09B4u;
label_3d09b4:
    // 0x3d09b4: 0x0  nop
    ctx->pc = 0x3d09b4u;
    // NOP
}
