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

// Function: sub_004507D8
// Address: 0x4507d8 - 0x450858
void sub_004507D8_0x4507d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004507D8_0x4507d8");
#endif

    switch (ctx->pc) {
        case 0x450808u: goto label_450808;
        case 0x45082cu: goto label_45082c;
        default: break;
    }

    ctx->pc = 0x4507d8u;

    // 0x4507d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4507d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4507dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4507dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4507e0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4507e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4507e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4507e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4507e8: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x4507e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4507ec: 0x24a51928  addiu       $a1, $a1, 0x1928
    ctx->pc = 0x4507ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6440));
    // 0x4507f0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x4507f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x4507f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4507f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4507f8: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x4507f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x4507fc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x4507fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x450800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450800u;
    SET_GPR_U32(ctx, 31, 0x450808u);
    ctx->pc = 0x450804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450800u;
    // 0x450804: 0xa7a00006  sh          $zero, 0x6($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 6), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450800u, 0x450808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450808u;
label_450808:
    // 0x450808: 0x8faa0008  lw          $t2, 0x8($sp)
    ctx->pc = 0x450808u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x45080c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45080cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x450810: 0x24a51960  addiu       $a1, $a1, 0x1960
    ctx->pc = 0x450810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6496));
    // 0x450814: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450818: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x450818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45081c: 0x37a70002  ori         $a3, $sp, 0x2
    ctx->pc = 0x45081cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x450820: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x450820u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x450824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450824u;
    SET_GPR_U32(ctx, 31, 0x45082Cu);
    ctx->pc = 0x450828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450824u;
    // 0x450828: 0x37a90006  ori         $t1, $sp, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450824u, 0x45082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45082Cu;
label_45082c:
    // 0x45082c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x45082cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450830: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x450830u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x450834: 0x97a50004  lhu         $a1, 0x4($sp)
    ctx->pc = 0x450834u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x450838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x450838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x45083c: 0x97a40006  lhu         $a0, 0x6($sp)
    ctx->pc = 0x45083cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x450840: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x450840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x450844: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x450844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450848: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x450848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x45084c: 0x3e00008  jr          $ra
    ctx->pc = 0x45084Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45084Cu;
        // 0x450850: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45084Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450854u;
    // 0x450854: 0x0  nop
    ctx->pc = 0x450854u;
    // NOP
}
