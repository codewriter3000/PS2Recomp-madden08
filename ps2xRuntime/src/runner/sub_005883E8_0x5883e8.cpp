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

// Function: sub_005883E8
// Address: 0x5883e8 - 0x588488
void sub_005883E8_0x5883e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005883E8_0x5883e8");
#endif

    switch (ctx->pc) {
        case 0x58843cu: goto label_58843c;
        case 0x58846cu: goto label_58846c;
        default: break;
    }

    ctx->pc = 0x5883e8u;

    // 0x5883e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5883e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5883ec: 0x8f8594dc  lw          $a1, -0x6B24($gp)
    ctx->pc = 0x5883ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x5883f0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5883f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5883f4: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5883f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5883f8: 0x24120078  addiu       $s2, $zero, 0x78
    ctx->pc = 0x5883f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5883fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5883fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x588400: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x588400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x588404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x588404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x588408: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x588408u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x58840c: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x58840cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x588410: 0x2631d998  addiu       $s1, $s1, -0x2668
    ctx->pc = 0x588410u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957464));
    // 0x588414: 0x26102ca0  addiu       $s0, $s0, 0x2CA0
    ctx->pc = 0x588414u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11424));
    // 0x588418: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x588418u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x58841c: 0x8d0827c4  lw          $t0, 0x27C4($t0)
    ctx->pc = 0x58841cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588420: 0x24c686c8  addiu       $a2, $a2, -0x7938
    ctx->pc = 0x588420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936264));
    // 0x588424: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x588424u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588428: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x588428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x58842c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58842cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588430: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x588430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588434: 0xc2047a4  jal         func_811E90
    ctx->pc = 0x588434u;
    SET_GPR_U32(ctx, 31, 0x58843Cu);
    ctx->pc = 0x588438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588434u;
    // 0x588438: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E90u, 0x588434u, 0x58843Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58843Cu;
label_58843c:
    // 0x58843c: 0x8f8594dc  lw          $a1, -0x6B24($gp)
    ctx->pc = 0x58843cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x588440: 0x2610003c  addiu       $s0, $s0, 0x3C
    ctx->pc = 0x588440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x588444: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x588444u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x588448: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x588448u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x58844c: 0x8d0827c4  lw          $t0, 0x27C4($t0)
    ctx->pc = 0x58844cu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588450: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x588450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x588454: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x588454u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588458: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x588458u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x58845c: 0x24c686d8  addiu       $a2, $a2, -0x7928
    ctx->pc = 0x58845cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936280));
    // 0x588460: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x588460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x588464: 0xc2047a4  jal         func_811E90
    ctx->pc = 0x588464u;
    SET_GPR_U32(ctx, 31, 0x58846Cu);
    ctx->pc = 0x588468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588464u;
    // 0x588468: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E90u, 0x588464u, 0x58846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58846Cu;
label_58846c:
    // 0x58846c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58846cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x588470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x588470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588474: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x588474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58847c: 0x3e00008  jr          $ra
    ctx->pc = 0x58847Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x588480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58847Cu;
        // 0x588480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58847Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588484u;
    // 0x588484: 0x0  nop
    ctx->pc = 0x588484u;
    // NOP
}
