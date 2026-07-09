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

// Function: sub_00781910
// Address: 0x781910 - 0x781970
void sub_00781910_0x781910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781910_0x781910");
#endif

    switch (ctx->pc) {
        case 0x78192cu: goto label_78192c;
        default: break;
    }

    ctx->pc = 0x781910u;

    // 0x781910: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x781910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x781914: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x781914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x781918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78191c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78191cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781920: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x781920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x781924: 0xc1e0818  jal         func_782060
    ctx->pc = 0x781924u;
    SET_GPR_U32(ctx, 31, 0x78192Cu);
    ctx->pc = 0x781928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781924u;
    // 0x781928: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782060u, 0x781924u, 0x78192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78192Cu;
label_78192c:
    // 0x78192c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781930: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x781930u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x781934: 0x6337c  dsll32      $a2, $a2, 13
    ctx->pc = 0x781934u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 13));
    // 0x781938: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x781938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x78193c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x78193cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x781940: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x781940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x781944: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x781944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x781948: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x781948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x78194c: 0x24820020  addiu       $v0, $a0, 0x20
    ctx->pc = 0x78194cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x781950: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x781950u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x781954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x781954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781958: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x781958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x78195c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78195cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x781960: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x781960u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x781964: 0x3e00008  jr          $ra
    ctx->pc = 0x781964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781964u;
        // 0x781968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78196Cu;
    // 0x78196c: 0x0  nop
    ctx->pc = 0x78196cu;
    // NOP
}
