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

// Function: FUN_0059b9c0
// Address: 0x59b9c0 - 0x59ba68
void FUN_0059b9c0_0x59b9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059b9c0_0x59b9c0");
#endif

    switch (ctx->pc) {
        case 0x59b9e0u: goto label_59b9e0;
        case 0x59b9ecu: goto label_59b9ec;
        case 0x59ba00u: goto label_59ba00;
        case 0x59ba0cu: goto label_59ba0c;
        case 0x59ba1cu: goto label_59ba1c;
        case 0x59ba24u: goto label_59ba24;
        case 0x59ba30u: goto label_59ba30;
        case 0x59ba3cu: goto label_59ba3c;
        case 0x59ba4cu: goto label_59ba4c;
        case 0x59ba58u: goto label_59ba58;
        default: break;
    }

    ctx->pc = 0x59b9c0u;

    // 0x59b9c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59b9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59b9c4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59b9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59b9c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59b9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59b9cc: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59b9ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b9d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b9d4: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x59b9d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x59b9d8: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59B9D8u;
    SET_GPR_U32(ctx, 31, 0x59B9E0u);
    ctx->pc = 0x59B9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B9D8u;
    // 0x59b9dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59B9D8u, 0x59B9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B9E0u;
label_59b9e0:
    // 0x59b9e0: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b9e4: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59B9E4u;
    SET_GPR_U32(ctx, 31, 0x59B9ECu);
    ctx->pc = 0x59B9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B9E4u;
    // 0x59b9e8: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59B9E4u, 0x59B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B9ECu;
label_59b9ec:
    // 0x59b9ec: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59b9f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59b9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59b9f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b9f8: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59B9F8u;
    SET_GPR_U32(ctx, 31, 0x59BA00u);
    ctx->pc = 0x59B9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B9F8u;
    // 0x59b9fc: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59B9F8u, 0x59BA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA00u;
label_59ba00:
    // 0x59ba00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ba00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ba04: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BA04u;
    SET_GPR_U32(ctx, 31, 0x59BA0Cu);
    ctx->pc = 0x59BA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA04u;
    // 0x59ba08: 0x3c050400  lui         $a1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1024 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BA04u, 0x59BA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA0Cu;
label_59ba0c:
    // 0x59ba0c: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59ba10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ba10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ba14: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BA14u;
    SET_GPR_U32(ctx, 31, 0x59BA1Cu);
    ctx->pc = 0x59BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA14u;
    // 0x59ba18: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BA14u, 0x59BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA1Cu;
label_59ba1c:
    // 0x59ba1c: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BA1Cu;
    SET_GPR_U32(ctx, 31, 0x59BA24u);
    ctx->pc = 0x59BA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA1Cu;
    // 0x59ba20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BA1Cu, 0x59BA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA24u;
label_59ba24:
    // 0x59ba24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ba24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ba28: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BA28u;
    SET_GPR_U32(ctx, 31, 0x59BA30u);
    ctx->pc = 0x59BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA28u;
    // 0x59ba2c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BA28u, 0x59BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA30u;
label_59ba30:
    // 0x59ba30: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x59ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59ba34: 0xc206200  jal         func_818800
    ctx->pc = 0x59BA34u;
    SET_GPR_U32(ctx, 31, 0x59BA3Cu);
    ctx->pc = 0x59BA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA34u;
    // 0x59ba38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BA34u, 0x59BA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA3Cu;
label_59ba3c:
    // 0x59ba3c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x59ba3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x59ba40: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59ba40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59ba44: 0xc2062c4  jal         func_818B10
    ctx->pc = 0x59BA44u;
    SET_GPR_U32(ctx, 31, 0x59BA4Cu);
    ctx->pc = 0x59BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA44u;
    // 0x59ba48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B10u, 0x59BA44u, 0x59BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA4Cu;
label_59ba4c:
    // 0x59ba4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ba50: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BA50u;
    SET_GPR_U32(ctx, 31, 0x59BA58u);
    ctx->pc = 0x59BA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA50u;
    // 0x59ba54: 0x24050303  addiu       $a1, $zero, 0x303 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BA50u, 0x59BA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA58u;
label_59ba58:
    // 0x59ba58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59ba58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59ba5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ba5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ba60: 0x3e00008  jr          $ra
    ctx->pc = 0x59BA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BA60u;
        // 0x59ba64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BA68u;
}
