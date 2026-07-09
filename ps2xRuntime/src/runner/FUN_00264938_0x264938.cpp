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

// Function: FUN_00264938
// Address: 0x264938 - 0x2649d0
void FUN_00264938_0x264938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264938_0x264938");
#endif

    switch (ctx->pc) {
        case 0x264954u: goto label_264954;
        case 0x264964u: goto label_264964;
        case 0x26496cu: goto label_26496c;
        case 0x2649a0u: goto label_2649a0;
        case 0x2649acu: goto label_2649ac;
        default: break;
    }

    ctx->pc = 0x264938u;

    // 0x264938: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x264938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x26493c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26493cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x264940: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x264940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x264944: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x264944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x264948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x264948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26494c: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x26494Cu;
    SET_GPR_U32(ctx, 31, 0x264954u);
    ctx->pc = 0x264950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26494Cu;
    // 0x264950: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x26494Cu, 0x264954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264954u;
label_264954:
    // 0x264954: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x264954u;
    {
        const bool branch_taken_0x264954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x264958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264954u;
        // 0x264958: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264954) {
            ctx->pc = 0x2649B8u;
            goto label_2649b8;
        }
    }
    ctx->pc = 0x26495Cu;
    // 0x26495c: 0xc1b8432  jal         func_6E10C8
    ctx->pc = 0x26495Cu;
    SET_GPR_U32(ctx, 31, 0x264964u);
    ctx->pc = 0x6E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10C8u, 0x26495Cu, 0x264964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264964u;
label_264964:
    // 0x264964: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x264964u;
    SET_GPR_U32(ctx, 31, 0x26496Cu);
    ctx->pc = 0x264968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264964u;
    // 0x264968: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x264964u, 0x26496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26496Cu;
label_26496c:
    // 0x26496c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x26496cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x264970: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x264970u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x264974: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x264974u;
    {
        const bool branch_taken_0x264974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x264978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264974u;
        // 0x264978: 0x3c110094  lui         $s1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264974) {
            ctx->pc = 0x2649B4u;
            goto label_2649b4;
        }
    }
    ctx->pc = 0x26497Cu;
    // 0x26497c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x264980: 0x26230ee8  addiu       $v1, $s1, 0xEE8
    ctx->pc = 0x264980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3816));
    // 0x264984: 0x8c64011c  lw          $a0, 0x11C($v1)
    ctx->pc = 0x264984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
    // 0x264988: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x264988u;
    {
        const bool branch_taken_0x264988 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264988u;
        // 0x26498c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264988) {
            ctx->pc = 0x2649B4u;
            goto label_2649b4;
        }
    }
    ctx->pc = 0x264990u;
    // 0x264990: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x264990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264994: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x264994u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264998: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x264998u;
    SET_GPR_U32(ctx, 31, 0x2649A0u);
    ctx->pc = 0x26499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264998u;
    // 0x26499c: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x264998u, 0x2649A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649A0u;
label_2649a0:
    // 0x2649a0: 0x8e240ee8  lw          $a0, 0xEE8($s1)
    ctx->pc = 0x2649a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3816)));
    // 0x2649a4: 0xc099208  jal         func_264820
    ctx->pc = 0x2649A4u;
    SET_GPR_U32(ctx, 31, 0x2649ACu);
    ctx->pc = 0x2649A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2649A4u;
    // 0x2649a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x2649A4u, 0x2649ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649ACu;
label_2649ac:
    // 0x2649ac: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x2649acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x2649b0: 0x10902b  sltu        $s2, $zero, $s0
    ctx->pc = 0x2649b0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_2649b4:
    // 0x2649b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2649b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2649b8:
    // 0x2649b8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2649b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2649bc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2649bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2649c0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2649c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2649c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2649c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2649c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2649C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2649CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649C8u;
        // 0x2649cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2649C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2649D0u;
}
