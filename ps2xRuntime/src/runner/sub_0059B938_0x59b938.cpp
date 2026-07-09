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

// Function: sub_0059B938
// Address: 0x59b938 - 0x59b9c0
void sub_0059B938_0x59b938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059B938_0x59b938");
#endif

    switch (ctx->pc) {
        case 0x59b958u: goto label_59b958;
        case 0x59b96cu: goto label_59b96c;
        case 0x59b978u: goto label_59b978;
        case 0x59b988u: goto label_59b988;
        case 0x59b994u: goto label_59b994;
        case 0x59b9a0u: goto label_59b9a0;
        case 0x59b9acu: goto label_59b9ac;
        default: break;
    }

    ctx->pc = 0x59b938u;

    // 0x59b938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59b938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59b93c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59b93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59b940: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59b940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59b944: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59b944u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b948: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59b948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59b94c: 0x26100020  addiu       $s0, $s0, 0x20
    ctx->pc = 0x59b94cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x59b950: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59B950u;
    SET_GPR_U32(ctx, 31, 0x59B958u);
    ctx->pc = 0x59B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B950u;
    // 0x59b954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59B950u, 0x59B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B958u;
label_59b958:
    // 0x59b958: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59b958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59b95c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59b95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59b960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b964: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59B964u;
    SET_GPR_U32(ctx, 31, 0x59B96Cu);
    ctx->pc = 0x59B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B964u;
    // 0x59b968: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59B964u, 0x59B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B96Cu;
label_59b96c:
    // 0x59b96c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b970: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59B970u;
    SET_GPR_U32(ctx, 31, 0x59B978u);
    ctx->pc = 0x59B974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B970u;
    // 0x59b974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59B970u, 0x59B978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B978u;
label_59b978:
    // 0x59b978: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59b978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59b97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b980: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59B980u;
    SET_GPR_U32(ctx, 31, 0x59B988u);
    ctx->pc = 0x59B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B980u;
    // 0x59b984: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59B980u, 0x59B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B988u;
label_59b988:
    // 0x59b988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b98c: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59B98Cu;
    SET_GPR_U32(ctx, 31, 0x59B994u);
    ctx->pc = 0x59B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B98Cu;
    // 0x59b990: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59B98Cu, 0x59B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B994u;
label_59b994:
    // 0x59b994: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b998: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59B998u;
    SET_GPR_U32(ctx, 31, 0x59B9A0u);
    ctx->pc = 0x59B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B998u;
    // 0x59b99c: 0x24050303  addiu       $a1, $zero, 0x303 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59B998u, 0x59B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B9A0u;
label_59b9a0:
    // 0x59b9a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59b9a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59b9a4: 0xc206200  jal         func_818800
    ctx->pc = 0x59B9A4u;
    SET_GPR_U32(ctx, 31, 0x59B9ACu);
    ctx->pc = 0x59B9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59B9A4u;
    // 0x59b9a8: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59B9A4u, 0x59B9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59B9ACu;
label_59b9ac:
    // 0x59b9ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59b9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59b9b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59b9b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59b9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x59B9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B9B4u;
        // 0x59b9b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B9BCu;
    // 0x59b9bc: 0x0  nop
    ctx->pc = 0x59b9bcu;
    // NOP
}
