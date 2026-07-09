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

// Function: sub_0059BD10
// Address: 0x59bd10 - 0x59bdc0
void sub_0059BD10_0x59bd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059BD10_0x59bd10");
#endif

    switch (ctx->pc) {
        case 0x59bd30u: goto label_59bd30;
        case 0x59bd3cu: goto label_59bd3c;
        case 0x59bd50u: goto label_59bd50;
        case 0x59bd60u: goto label_59bd60;
        case 0x59bd70u: goto label_59bd70;
        case 0x59bd78u: goto label_59bd78;
        case 0x59bd84u: goto label_59bd84;
        case 0x59bd90u: goto label_59bd90;
        case 0x59bda0u: goto label_59bda0;
        case 0x59bdacu: goto label_59bdac;
        default: break;
    }

    ctx->pc = 0x59bd10u;

    // 0x59bd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59bd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59bd14: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59bd18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59bd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59bd1c: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59bd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bd20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bd20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bd24: 0x261001a0  addiu       $s0, $s0, 0x1A0
    ctx->pc = 0x59bd24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 416));
    // 0x59bd28: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BD28u;
    SET_GPR_U32(ctx, 31, 0x59BD30u);
    ctx->pc = 0x59BD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD28u;
    // 0x59bd2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BD28u, 0x59BD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD30u;
label_59bd30:
    // 0x59bd30: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bd34: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BD34u;
    SET_GPR_U32(ctx, 31, 0x59BD3Cu);
    ctx->pc = 0x59BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD34u;
    // 0x59bd38: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BD34u, 0x59BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD3Cu;
label_59bd3c:
    // 0x59bd3c: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59bd40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59bd40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59bd44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bd48: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BD48u;
    SET_GPR_U32(ctx, 31, 0x59BD50u);
    ctx->pc = 0x59BD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD48u;
    // 0x59bd4c: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BD48u, 0x59BD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD50u;
label_59bd50:
    // 0x59bd50: 0x3c050881  lui         $a1, 0x881
    ctx->pc = 0x59bd50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)2177 << 16));
    // 0x59bd54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bd54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bd58: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BD58u;
    SET_GPR_U32(ctx, 31, 0x59BD60u);
    ctx->pc = 0x59BD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD58u;
    // 0x59bd5c: 0x34a50060  ori         $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)96);
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BD58u, 0x59BD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD60u;
label_59bd60:
    // 0x59bd60: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bd64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bd68: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BD68u;
    SET_GPR_U32(ctx, 31, 0x59BD70u);
    ctx->pc = 0x59BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD68u;
    // 0x59bd6c: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BD68u, 0x59BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD70u;
label_59bd70:
    // 0x59bd70: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BD70u;
    SET_GPR_U32(ctx, 31, 0x59BD78u);
    ctx->pc = 0x59BD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD70u;
    // 0x59bd74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BD70u, 0x59BD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD78u;
label_59bd78:
    // 0x59bd78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bd7c: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BD7Cu;
    SET_GPR_U32(ctx, 31, 0x59BD84u);
    ctx->pc = 0x59BD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD7Cu;
    // 0x59bd80: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BD7Cu, 0x59BD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD84u;
label_59bd84:
    // 0x59bd84: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x59bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59bd88: 0xc206200  jal         func_818800
    ctx->pc = 0x59BD88u;
    SET_GPR_U32(ctx, 31, 0x59BD90u);
    ctx->pc = 0x59BD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD88u;
    // 0x59bd8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BD88u, 0x59BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BD90u;
label_59bd90:
    // 0x59bd90: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x59bd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x59bd94: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59bd94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59bd98: 0xc2062c4  jal         func_818B10
    ctx->pc = 0x59BD98u;
    SET_GPR_U32(ctx, 31, 0x59BDA0u);
    ctx->pc = 0x59BD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BD98u;
    // 0x59bd9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B10u, 0x59BD98u, 0x59BDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BDA0u;
label_59bda0:
    // 0x59bda0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bda0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bda4: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BDA4u;
    SET_GPR_U32(ctx, 31, 0x59BDACu);
    ctx->pc = 0x59BDA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BDA4u;
    // 0x59bda8: 0x24050303  addiu       $a1, $zero, 0x303 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BDA4u, 0x59BDACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BDACu;
label_59bdac:
    // 0x59bdac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59bdacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59bdb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x59BDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BDB4u;
        // 0x59bdb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BDBCu;
    // 0x59bdbc: 0x0  nop
    ctx->pc = 0x59bdbcu;
    // NOP
}
