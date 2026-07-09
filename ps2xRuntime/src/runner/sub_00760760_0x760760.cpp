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

// Function: sub_00760760
// Address: 0x760760 - 0x7607f8
void sub_00760760_0x760760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760760_0x760760");
#endif

    switch (ctx->pc) {
        case 0x76078cu: goto label_76078c;
        case 0x7607d8u: goto label_7607d8;
        default: break;
    }

    ctx->pc = 0x760760u;

    // 0x760760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x760760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x760764: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x760764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x760768: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x760768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76076c: 0x3c130088  lui         $s3, 0x88
    ctx->pc = 0x76076cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)136 << 16));
    // 0x760770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760774: 0x267188d8  addiu       $s1, $s3, -0x7728
    ctx->pc = 0x760774u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936792));
    // 0x760778: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x760778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76077c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x76077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x760780: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x760780u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x8788DCu));
    // 0x760784: 0xc1f06ce  jal         func_7C1B38
    ctx->pc = 0x760784u;
    SET_GPR_U32(ctx, 31, 0x76078Cu);
    ctx->pc = 0x760788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760784u;
    // 0x760788: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B38u, 0x760784u, 0x76078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76078Cu;
label_76078c:
    // 0x76078c: 0x2501023  subu        $v0, $s2, $s0
    ctx->pc = 0x76078cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x760790: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x760790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x760794: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x760794u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x760798: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x760798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x76079c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76079cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7607a0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7607a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7607a4: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7607a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7607a8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7607a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7607ac: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x7607acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x7607b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7607b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7607b4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7607b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x7607b8: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7607b8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x7607bc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7607bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7607c0: 0xac32f3b0  sw          $s2, -0xC50($at)
    ctx->pc = 0x7607c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x7607c4: 0xae6088d8  sw          $zero, -0x7728($s3)
    ctx->pc = 0x7607c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294936792), GPR_U32(ctx, 0));
    // 0x7607c8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7607c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x7607cc: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x7607ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x7607d0: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7607D0u;
    SET_GPR_U32(ctx, 31, 0x7607D8u);
    ctx->pc = 0x7607D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7607D0u;
    // 0x7607d4: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7607D0u, 0x7607D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7607D8u;
label_7607d8:
    // 0x7607d8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7607d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7607dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7607dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7607e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7607e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7607e4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7607e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7607e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7607e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7607ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7607ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7607F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7607ECu;
        // 0x7607f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7607ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7607F4u;
    // 0x7607f4: 0x0  nop
    ctx->pc = 0x7607f4u;
    // NOP
}
