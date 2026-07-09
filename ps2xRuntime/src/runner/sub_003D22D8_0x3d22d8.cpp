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

// Function: sub_003D22D8
// Address: 0x3d22d8 - 0x3d2388
void sub_003D22D8_0x3d22d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D22D8_0x3d22d8");
#endif

    switch (ctx->pc) {
        case 0x3d231cu: goto label_3d231c;
        case 0x3d2328u: goto label_3d2328;
        case 0x3d2340u: goto label_3d2340;
        case 0x3d234cu: goto label_3d234c;
        case 0x3d2364u: goto label_3d2364;
        default: break;
    }

    ctx->pc = 0x3d22d8u;

    // 0x3d22d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d22d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d22dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d22e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d22e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d22e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d22e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d22e8: 0x8c43de34  lw          $v1, -0x21CC($v0)
    ctx->pc = 0x3d22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88DE34u));
    // 0x3d22ec: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x3d22ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    // 0x3d22f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d22f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d22f4: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3D22F4u;
    {
        const bool branch_taken_0x3d22f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3D22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D22F4u;
        // 0x3d22f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d22f4) {
            ctx->pc = 0x3D2348u;
            goto label_3d2348;
        }
    }
    ctx->pc = 0x3D22FCu;
    // 0x3d22fc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3d22fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x3d2300: 0x24055003  addiu       $a1, $zero, 0x5003
    ctx->pc = 0x3d2300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20483));
    // 0x3d2304: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x3d2304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3d2308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d2308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d230c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d230cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2310: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2310u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2314: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x3D2314u;
    SET_GPR_U32(ctx, 31, 0x3D231Cu);
    ctx->pc = 0x3D2318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2314u;
    // 0x3d2318: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x3D2314u, 0x3D231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D231Cu;
label_3d231c:
    // 0x3d231c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d231cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d2320: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x3d2320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3d2324: 0x0  nop
    ctx->pc = 0x3d2324u;
    // NOP
label_3d2328:
    // 0x3d2328: 0x24054806  addiu       $a1, $zero, 0x4806
    ctx->pc = 0x3d2328u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18438));
    // 0x3d232c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d232cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2330: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2334: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2334u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2338: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x3D2338u;
    SET_GPR_U32(ctx, 31, 0x3D2340u);
    ctx->pc = 0x3D233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2338u;
    // 0x3d233c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x3D2338u, 0x3D2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2340u;
label_3d2340:
    // 0x3d2340: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D2340u;
    {
        const bool branch_taken_0x3d2340 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3D2344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2340u;
        // 0x3d2344: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2340) {
            ctx->pc = 0x3D2328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d2328;
        }
    }
    ctx->pc = 0x3D2348u;
label_3d2348:
    // 0x3d2348: 0x26240020  addiu       $a0, $s1, 0x20
    ctx->pc = 0x3d2348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3d234c:
    // 0x3d234c: 0x24054402  addiu       $a1, $zero, 0x4402
    ctx->pc = 0x3d234cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17410));
    // 0x3d2350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d2350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2354: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2354u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2358: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2358u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d235c: 0xc208ec8  jal         func_823B20
    ctx->pc = 0x3D235Cu;
    SET_GPR_U32(ctx, 31, 0x3D2364u);
    ctx->pc = 0x3D2360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D235Cu;
    // 0x3d2360: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823B20u, 0x3D235Cu, 0x3D2364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2364u;
label_3d2364:
    // 0x3d2364: 0x440fff9  bltz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3D2364u;
    {
        const bool branch_taken_0x3d2364 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3D2368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2364u;
        // 0x3d2368: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2364) {
            ctx->pc = 0x3D234Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d234c;
        }
    }
    ctx->pc = 0x3D236Cu;
    // 0x3d236c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d2370: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d2370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d2374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2378: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2378u;
        // 0x3d237c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2380u;
    // 0x3d2380: 0x0  nop
    ctx->pc = 0x3d2380u;
    // NOP
    // 0x3d2384: 0x0  nop
    ctx->pc = 0x3d2384u;
    // NOP
}
