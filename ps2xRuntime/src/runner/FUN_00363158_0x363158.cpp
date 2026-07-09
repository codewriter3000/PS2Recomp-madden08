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

// Function: FUN_00363158
// Address: 0x363158 - 0x3631d4
void FUN_00363158_0x363158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363158_0x363158");
#endif

    switch (ctx->pc) {
        case 0x363158u: goto label_363158;
        case 0x36315cu: goto label_36315c;
        case 0x363160u: goto label_363160;
        case 0x363164u: goto label_363164;
        case 0x363168u: goto label_363168;
        case 0x36316cu: goto label_36316c;
        case 0x363170u: goto label_363170;
        case 0x363174u: goto label_363174;
        case 0x363178u: goto label_363178;
        case 0x36317cu: goto label_36317c;
        case 0x363180u: goto label_363180;
        case 0x363184u: goto label_363184;
        case 0x363188u: goto label_363188;
        case 0x36318cu: goto label_36318c;
        case 0x363190u: goto label_363190;
        case 0x363194u: goto label_363194;
        case 0x363198u: goto label_363198;
        case 0x36319cu: goto label_36319c;
        case 0x3631a0u: goto label_3631a0;
        case 0x3631a4u: goto label_3631a4;
        case 0x3631a8u: goto label_3631a8;
        case 0x3631acu: goto label_3631ac;
        case 0x3631b0u: goto label_3631b0;
        case 0x3631b4u: goto label_3631b4;
        case 0x3631b8u: goto label_3631b8;
        case 0x3631bcu: goto label_3631bc;
        case 0x3631c0u: goto label_3631c0;
        case 0x3631c4u: goto label_3631c4;
        case 0x3631c8u: goto label_3631c8;
        case 0x3631ccu: goto label_3631cc;
        case 0x3631d0u: goto label_3631d0;
        default: break;
    }

    ctx->pc = 0x363158u;

label_363158:
    // 0x363158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36315c:
    // 0x36315c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36315cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363160:
    // 0x363160: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_363164:
    // 0x363164: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_363168:
    // 0x363168: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36316c:
    // 0x36316c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36316cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363170:
    // 0x363170: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x363170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363174:
    // 0x363174: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x363174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363178:
    // 0x363178: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x363178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_36317c:
    // 0x36317c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_363180:
    // 0x363180: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_363184:
    // 0x363184: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x363184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_363188:
    // 0x363188: 0x60f809  jalr        $v1
label_36318c:
    if (ctx->pc == 0x36318Cu) {
        ctx->pc = 0x36318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363188u;
        // 0x36318c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363190u;
        goto label_363190;
    }
    ctx->pc = 0x363188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363190u);
        ctx->pc = 0x36318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363188u;
        // 0x36318c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363188u, 0x363190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363190u;
label_363190:
    // 0x363190: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x363190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363194:
    // 0x363194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363198:
    // 0x363198: 0xc115d5a  jal         func_457568
label_36319c:
    if (ctx->pc == 0x36319Cu) {
        ctx->pc = 0x36319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363198u;
        // 0x36319c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631A0u;
        goto label_3631a0;
    }
    ctx->pc = 0x363198u;
    SET_GPR_U32(ctx, 31, 0x3631A0u);
    ctx->pc = 0x36319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363198u;
    // 0x36319c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363198u, 0x3631A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3631A0u;
label_3631a0:
    // 0x3631a0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3631a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3631a4:
    // 0x3631a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3631a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3631a8:
    // 0x3631a8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3631a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3631ac:
    // 0x3631ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3631acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3631b0:
    // 0x3631b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3631b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3631b4:
    // 0x3631b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3631b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3631b8:
    // 0x3631b8: 0x60f809  jalr        $v1
label_3631bc:
    if (ctx->pc == 0x3631BCu) {
        ctx->pc = 0x3631BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631B8u;
        // 0x3631bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631C0u;
        goto label_3631c0;
    }
    ctx->pc = 0x3631B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3631C0u);
        ctx->pc = 0x3631BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631B8u;
        // 0x3631bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3631B8u, 0x3631C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3631C0u;
label_3631c0:
    // 0x3631c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3631c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3631c4:
    // 0x3631c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3631c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3631c8:
    // 0x3631c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3631c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3631cc:
    // 0x3631cc: 0x3e00008  jr          $ra
label_3631d0:
    if (ctx->pc == 0x3631D0u) {
        ctx->pc = 0x3631D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631CCu;
        // 0x3631d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631D4u;
        goto label_fallthrough_0x3631cc;
    }
    ctx->pc = 0x3631CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3631D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631CCu;
        // 0x3631d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3631CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3631cc:
    ctx->pc = 0x3631D4u;
}
