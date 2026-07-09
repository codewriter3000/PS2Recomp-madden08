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

// Function: sub_005A22C0
// Address: 0x5a22c0 - 0x5a2390
void sub_005A22C0_0x5a22c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A22C0_0x5a22c0");
#endif

    switch (ctx->pc) {
        case 0x5a22e4u: goto label_5a22e4;
        case 0x5a22f4u: goto label_5a22f4;
        case 0x5a2300u: goto label_5a2300;
        case 0x5a2320u: goto label_5a2320;
        case 0x5a2328u: goto label_5a2328;
        case 0x5a2340u: goto label_5a2340;
        case 0x5a2364u: goto label_5a2364;
        default: break;
    }

    ctx->pc = 0x5a22c0u;

    // 0x5a22c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a22c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a22c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a22c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a22c8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a22c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a22cc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a22ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a22d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a22d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a22d4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a22d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a22d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a22d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a22dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A22DCu;
    SET_GPR_U32(ctx, 31, 0x5A22E4u);
    ctx->pc = 0x5A22E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A22DCu;
    // 0x5a22e0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A22DCu, 0x5A22E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A22E4u;
label_5a22e4:
    // 0x5a22e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a22e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a22e8: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x5a22e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5a22ec: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A22ECu;
    SET_GPR_U32(ctx, 31, 0x5A22F4u);
    ctx->pc = 0x5A22F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A22ECu;
    // 0x5a22f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A22ECu, 0x5A22F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A22F4u;
label_5a22f4:
    // 0x5a22f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a22f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a22f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A22F8u;
    SET_GPR_U32(ctx, 31, 0x5A2300u);
    ctx->pc = 0x5A22FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A22F8u;
    // 0x5a22fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A22F8u, 0x5A2300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2300u;
label_5a2300:
    // 0x5a2300: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A2300u;
    {
        const bool branch_taken_0x5a2300 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2300u;
        // 0x5a2304: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2300) {
            ctx->pc = 0x5A2368u;
            goto label_5a2368;
        }
    }
    ctx->pc = 0x5A2308u;
    // 0x5a2308: 0x923101fc  lbu         $s1, 0x1FC($s1)
    ctx->pc = 0x5a2308u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 508)));
    // 0x5a230c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a2310: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A2310u;
    {
        const bool branch_taken_0x5a2310 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2310u;
        // 0x5a2314: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2310) {
            ctx->pc = 0x5A236Cu;
            goto label_5a236c;
        }
    }
    ctx->pc = 0x5A2318u;
    // 0x5a2318: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5A2318u;
    SET_GPR_U32(ctx, 31, 0x5A2320u);
    ctx->pc = 0x5A231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2318u;
    // 0x5a231c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5A2318u, 0x5A2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2320u;
label_5a2320:
    // 0x5a2320: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A2320u;
    {
        const bool branch_taken_0x5a2320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2320u;
        // 0x5a2324: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2320) {
            ctx->pc = 0x5A2350u;
            goto label_5a2350;
        }
    }
    ctx->pc = 0x5A2328u;
label_5a2328:
    // 0x5a2328: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5a2328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a232c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A232Cu;
    {
        const bool branch_taken_0x5a232c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A232Cu;
        // 0x5a2330: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a232c) {
            ctx->pc = 0x5A2350u;
            goto label_5a2350;
        }
    }
    ctx->pc = 0x5A2334u;
    // 0x5a2334: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x5a2334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x5a2338: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A2338u;
    SET_GPR_U32(ctx, 31, 0x5A2340u);
    ctx->pc = 0x5A233Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A2338u;
    // 0x5a233c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A2338u, 0x5A2340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2340u;
label_5a2340:
    // 0x5a2340: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5a2340u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a2344: 0x5471fff8  bnel        $v1, $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5A2344u;
    {
        const bool branch_taken_0x5a2344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x5a2344) {
            ctx->pc = 0x5A2348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A2344u;
            // 0x5a2348: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A2328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a2328;
        }
    }
    ctx->pc = 0x5A234Cu;
    // 0x5a234c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x5a234cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5a2350:
    // 0x5a2350: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5a2350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a2354: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A2354u;
    {
        const bool branch_taken_0x5a2354 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2354u;
        // 0x5a2358: 0x324400ff  andi        $a0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a2354) {
            ctx->pc = 0x5A2368u;
            goto label_5a2368;
        }
    }
    ctx->pc = 0x5A235Cu;
    // 0x5a235c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A235Cu;
    SET_GPR_U32(ctx, 31, 0x5A2364u);
    ctx->pc = 0x5A2360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A235Cu;
    // 0x5a2360: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A235Cu, 0x5A2364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A2364u;
label_5a2364:
    // 0x5a2364: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5a2364u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a2368:
    // 0x5a2368: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5a2368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5a236c:
    // 0x5a236c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a2370: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a2370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a2374: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a2374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a2378: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a2378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a237c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a237cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a2380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a2380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a2384: 0x3e00008  jr          $ra
    ctx->pc = 0x5A2384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A2384u;
        // 0x5a2388: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A2384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A238Cu;
    // 0x5a238c: 0x0  nop
    ctx->pc = 0x5a238cu;
    // NOP
}
