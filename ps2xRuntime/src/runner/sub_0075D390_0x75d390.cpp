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

// Function: sub_0075D390
// Address: 0x75d390 - 0x75d420
void sub_0075D390_0x75d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D390_0x75d390");
#endif

    switch (ctx->pc) {
        case 0x75d3a8u: goto label_75d3a8;
        case 0x75d404u: goto label_75d404;
        default: break;
    }

    ctx->pc = 0x75d390u;

    // 0x75d390: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75d394: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75d394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75d398: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75d39c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75d39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75d3a0: 0xc1d74d0  jal         func_75D340
    ctx->pc = 0x75D3A0u;
    SET_GPR_U32(ctx, 31, 0x75D3A8u);
    ctx->pc = 0x75D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D3A0u;
    // 0x75d3a4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D340u, 0x75D3A0u, 0x75D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D3A8u;
label_75d3a8:
    // 0x75d3a8: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x75d3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x75d3ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75d3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d3b0: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x75d3b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x75d3b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75d3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d3b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75d3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d3bc: 0xae28002c  sw          $t0, 0x2C($s1)
    ctx->pc = 0x75d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 8));
    // 0x75d3c0: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x75d3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x75d3c4: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x75d3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x75d3c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x75d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x75d3cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x75d3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x75d3d0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75d3d4: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x75d3d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x75d3d8: 0xae280030  sw          $t0, 0x30($s1)
    ctx->pc = 0x75d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 8));
    // 0x75d3dc: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x75d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x75d3e0: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x75d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75d3e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x75d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x75d3e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x75d3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x75d3ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x75d3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x75d3f0: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x75d3f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x75d3f4: 0xae280034  sw          $t0, 0x34($s1)
    ctx->pc = 0x75d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 8));
    // 0x75d3f8: 0x1112823  subu        $a1, $t0, $s1
    ctx->pc = 0x75d3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x75d3fc: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x75D3FCu;
    SET_GPR_U32(ctx, 31, 0x75D404u);
    ctx->pc = 0x75D400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D3FCu;
    // 0x75d400: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x75D3FCu, 0x75D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D404u;
label_75d404:
    // 0x75d404: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x75d404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75d408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75d40c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75d40cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75d410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75d410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75d414: 0x3e00008  jr          $ra
    ctx->pc = 0x75D414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D414u;
        // 0x75d418: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D41Cu;
    // 0x75d41c: 0x0  nop
    ctx->pc = 0x75d41cu;
    // NOP
}
