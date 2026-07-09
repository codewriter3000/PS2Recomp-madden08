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

// Function: sub_0081B480
// Address: 0x81b480 - 0x81b520
void sub_0081B480_0x81b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B480_0x81b480");
#endif

    switch (ctx->pc) {
        case 0x81b4c8u: goto label_81b4c8;
        case 0x81b4dcu: goto label_81b4dc;
        default: break;
    }

    ctx->pc = 0x81b480u;

    // 0x81b480: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x81b480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81b484: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x81b484u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x81b488: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x81b488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x81b48c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x81b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x81b490: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81b490u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b494: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x81b494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x81b498: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x81b498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x81b49c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81b49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81b4a0: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x81b4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x81b4a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x81b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x81b4a8: 0x2610e580  addiu       $s0, $s0, -0x1A80
    ctx->pc = 0x81b4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960512));
    // 0x81b4ac: 0x94d3000c  lhu         $s3, 0xC($a2)
    ctx->pc = 0x81b4acu;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x81b4b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x81b4b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81b4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x81b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x81b4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4c0: 0xc206cda  jal         func_81B368
    ctx->pc = 0x81B4C0u;
    SET_GPR_U32(ctx, 31, 0x81B4C8u);
    ctx->pc = 0x81B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B4C0u;
    // 0x81b4c4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B368u, 0x81B4C0u, 0x81B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B4C8u;
label_81b4c8:
    // 0x81b4c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x81b4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x81b4ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4d0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x81b4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4d4: 0xc206cf8  jal         func_81B3E0
    ctx->pc = 0x81B4D4u;
    SET_GPR_U32(ctx, 31, 0x81B4DCu);
    ctx->pc = 0x81B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B4D4u;
    // 0x81b4d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B3E0u, 0x81B4D4u, 0x81B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B4DCu;
label_81b4dc:
    // 0x81b4dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81b4dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b4e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x81b4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81b4e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x81b4e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81b4e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x81b4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81b4ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x81b4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b4f4: 0x3e00008  jr          $ra
    ctx->pc = 0x81B4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B4F4u;
        // 0x81b4f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B4FCu;
    // 0x81b4fc: 0x0  nop
    ctx->pc = 0x81b4fcu;
    // NOP
    // 0x81b500: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x81b500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x81b504: 0x0  nop
    ctx->pc = 0x81b504u;
    // NOP
    // 0x81b508: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x81b508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x81b50c: 0x0  nop
    ctx->pc = 0x81b50cu;
    // NOP
    // 0x81b510: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x81b510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x81b514: 0x0  nop
    ctx->pc = 0x81b514u;
    // NOP
    // 0x81b518: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x81b518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x81b51c: 0x0  nop
    ctx->pc = 0x81b51cu;
    // NOP
}
