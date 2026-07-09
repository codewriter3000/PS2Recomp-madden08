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

// Function: sub_00401480
// Address: 0x401480 - 0x401548
void sub_00401480_0x401480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00401480_0x401480");
#endif

    switch (ctx->pc) {
        case 0x4014b0u: goto label_4014b0;
        case 0x4014c0u: goto label_4014c0;
        case 0x4014d8u: goto label_4014d8;
        case 0x4014e8u: goto label_4014e8;
        case 0x401500u: goto label_401500;
        case 0x401514u: goto label_401514;
        case 0x40152cu: goto label_40152c;
        default: break;
    }

    ctx->pc = 0x401480u;

    // 0x401480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x401480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x401484: 0x24060471  addiu       $a2, $zero, 0x471
    ctx->pc = 0x401484u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1137));
    // 0x401488: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x401488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40148c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40148cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x401490: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x401490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401494: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x401494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401498: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x401498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40149c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4014a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4014a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4014a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4014a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4014a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4014A8u;
    SET_GPR_U32(ctx, 31, 0x4014B0u);
    ctx->pc = 0x4014ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4014A8u;
    // 0x4014ac: 0x26320314  addiu       $s2, $s1, 0x314 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 788));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4014A8u, 0x4014B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4014B0u;
label_4014b0:
    // 0x4014b0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4014b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4014b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4014b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4014b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4014B8u;
    SET_GPR_U32(ctx, 31, 0x4014C0u);
    ctx->pc = 0x4014BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4014B8u;
    // 0x4014bc: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4014B8u, 0x4014C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4014C0u;
label_4014c0:
    // 0x4014c0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4014c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4014c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4014c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4014c8: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x4014c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x4014cc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x4014ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4014d0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4014D0u;
    SET_GPR_U32(ctx, 31, 0x4014D8u);
    ctx->pc = 0x4014D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4014D0u;
    // 0x4014d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4014D0u, 0x4014D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4014D8u;
label_4014d8:
    // 0x4014d8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4014d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4014dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4014dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4014e0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4014E0u;
    SET_GPR_U32(ctx, 31, 0x4014E8u);
    ctx->pc = 0x4014E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4014E0u;
    // 0x4014e4: 0x24a52d00  addiu       $a1, $a1, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4014E0u, 0x4014E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4014E8u;
label_4014e8:
    // 0x4014e8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4014e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4014ec: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x4014ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x4014f0: 0x24e72d08  addiu       $a3, $a3, 0x2D08
    ctx->pc = 0x4014f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11528));
    // 0x4014f4: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x4014f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x4014f8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4014F8u;
    SET_GPR_U32(ctx, 31, 0x401500u);
    ctx->pc = 0x4014FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4014F8u;
    // 0x4014fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4014F8u, 0x401500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401500u;
label_401500:
    // 0x401500: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401504: 0x26050440  addiu       $a1, $s0, 0x440
    ctx->pc = 0x401504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1088));
    // 0x401508: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40150c: 0xc0ffdda  jal         func_3FF768
    ctx->pc = 0x40150Cu;
    SET_GPR_U32(ctx, 31, 0x401514u);
    ctx->pc = 0x401510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40150Cu;
    // 0x401510: 0x24c62d18  addiu       $a2, $a2, 0x2D18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF768u, 0x40150Cu, 0x401514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401514u;
label_401514:
    // 0x401514: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x401518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40151c: 0x26060444  addiu       $a2, $s0, 0x444
    ctx->pc = 0x40151cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1092));
    // 0x401520: 0x24a52d28  addiu       $a1, $a1, 0x2D28
    ctx->pc = 0x401520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11560));
    // 0x401524: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401524u;
    SET_GPR_U32(ctx, 31, 0x40152Cu);
    ctx->pc = 0x401528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401524u;
    // 0x401528: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401524u, 0x40152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40152Cu;
label_40152c:
    // 0x40152c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40152cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x401530: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x401530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401534: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x401534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x401538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x401538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40153c: 0x3e00008  jr          $ra
    ctx->pc = 0x40153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40153Cu;
        // 0x401540: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40153Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401544u;
    // 0x401544: 0x0  nop
    ctx->pc = 0x401544u;
    // NOP
}
