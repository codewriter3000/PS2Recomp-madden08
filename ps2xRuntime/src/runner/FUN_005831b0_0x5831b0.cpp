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

// Function: FUN_005831b0
// Address: 0x5831b0 - 0x583220
void FUN_005831b0_0x5831b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005831b0_0x5831b0");
#endif

    switch (ctx->pc) {
        case 0x5831dcu: goto label_5831dc;
        case 0x5831e8u: goto label_5831e8;
        case 0x5831f8u: goto label_5831f8;
        case 0x583204u: goto label_583204;
        default: break;
    }

    ctx->pc = 0x5831b0u;

    // 0x5831b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5831b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5831b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5831b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5831b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5831b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5831bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5831bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5831c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5831c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5831c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5831c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5831cc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5831ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5831d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5831d4: 0xc2053f8  jal         func_814FE0
    ctx->pc = 0x5831D4u;
    SET_GPR_U32(ctx, 31, 0x5831DCu);
    ctx->pc = 0x5831D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5831D4u;
    // 0x5831d8: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FE0u, 0x5831D4u, 0x5831DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5831DCu;
label_5831dc:
    // 0x5831dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5831dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831e0: 0xc205686  jal         func_815A18
    ctx->pc = 0x5831E0u;
    SET_GPR_U32(ctx, 31, 0x5831E8u);
    ctx->pc = 0x5831E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5831E0u;
    // 0x5831e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x5831E0u, 0x5831E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5831E8u;
label_5831e8:
    // 0x5831e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5831e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5831ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831f0: 0xc20569a  jal         func_815A68
    ctx->pc = 0x5831F0u;
    SET_GPR_U32(ctx, 31, 0x5831F8u);
    ctx->pc = 0x5831F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5831F0u;
    // 0x5831f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A68u, 0x5831F0u, 0x5831F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5831F8u;
label_5831f8:
    // 0x5831f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5831f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5831fc: 0xc2057ba  jal         func_815EE8
    ctx->pc = 0x5831FCu;
    SET_GPR_U32(ctx, 31, 0x583204u);
    ctx->pc = 0x583200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5831FCu;
    // 0x583200: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815EE8u, 0x5831FCu, 0x583204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583204u;
label_583204:
    // 0x583204: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x583204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x583208: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x583208u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58320c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58320cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583210: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x583210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583218: 0x3e00008  jr          $ra
    ctx->pc = 0x583218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58321Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583218u;
        // 0x58321c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583220u;
}
