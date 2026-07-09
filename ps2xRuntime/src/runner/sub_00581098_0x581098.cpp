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

// Function: sub_00581098
// Address: 0x581098 - 0x581128
void sub_00581098_0x581098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00581098_0x581098");
#endif

    switch (ctx->pc) {
        case 0x581118u: goto label_581118;
        default: break;
    }

    ctx->pc = 0x581098u;

    // 0x581098: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x581098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x58109c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58109cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5810a0: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x5810a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5810a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5810a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5810a8: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x5810a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x5810ac: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x5810acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5810b0: 0x5297a  dsrl        $a1, $a1, 5
    ctx->pc = 0x5810b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 5);
    // 0x5810b4: 0x91220070  lbu         $v0, 0x70($t1)
    ctx->pc = 0x5810b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 112)));
    // 0x5810b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x5810b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x5810bc: 0x91270071  lbu         $a3, 0x71($t1)
    ctx->pc = 0x5810bcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 113)));
    // 0x5810c0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5810c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5810c4: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x5810c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x5810c8: 0x91280072  lbu         $t0, 0x72($t1)
    ctx->pc = 0x5810c8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 114)));
    // 0x5810cc: 0x95230074  lhu         $v1, 0x74($t1)
    ctx->pc = 0x5810ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 116)));
    // 0x5810d0: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x5810d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x5810d4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x5810d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x5810d8: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x5810d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x5810dc: 0x73978  dsll        $a3, $a3, 5
    ctx->pc = 0x5810dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 5);
    // 0x5810e0: 0x9122006c  lbu         $v0, 0x6C($t1)
    ctx->pc = 0x5810e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 108)));
    // 0x5810e4: 0x3108003f  andi        $t0, $t0, 0x3F
    ctx->pc = 0x5810e4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)63);
    // 0x5810e8: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x5810e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x5810ec: 0xa72825  or          $a1, $a1, $a3
    ctx->pc = 0x5810ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x5810f0: 0x84278  dsll        $t0, $t0, 9
    ctx->pc = 0x5810f0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 9);
    // 0x5810f4: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x5810f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x5810f8: 0xa82825  or          $a1, $a1, $t0
    ctx->pc = 0x5810f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
    // 0x5810fc: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x5810fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x581100: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x581100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x581104: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x581104u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x581108: 0x21578  dsll        $v0, $v0, 21
    ctx->pc = 0x581108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 21);
    // 0x58110c: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x58110cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x581110: 0xc1d2590  jal         func_749640
    ctx->pc = 0x581110u;
    SET_GPR_U32(ctx, 31, 0x581118u);
    ctx->pc = 0x581114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x581110u;
    // 0x581114: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x581110u, 0x581118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x581118u;
label_581118:
    // 0x581118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x581118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58111c: 0x3e00008  jr          $ra
    ctx->pc = 0x58111Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x581120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58111Cu;
        // 0x581120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58111Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x581124u;
    // 0x581124: 0x0  nop
    ctx->pc = 0x581124u;
    // NOP
}
