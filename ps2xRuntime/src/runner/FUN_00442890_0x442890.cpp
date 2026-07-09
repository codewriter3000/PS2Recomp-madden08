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

// Function: FUN_00442890
// Address: 0x442890 - 0x442958
void FUN_00442890_0x442890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00442890_0x442890");
#endif

    switch (ctx->pc) {
        case 0x4428bcu: goto label_4428bc;
        case 0x4428ccu: goto label_4428cc;
        case 0x4428ecu: goto label_4428ec;
        case 0x4428fcu: goto label_4428fc;
        case 0x44291cu: goto label_44291c;
        case 0x44292cu: goto label_44292c;
        default: break;
    }

    ctx->pc = 0x442890u;

    // 0x442890: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x442890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x442894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x442894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x442898: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x442898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x44289c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x44289cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x4428a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4428a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4428a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4428a8: 0x2610e3a8  addiu       $s0, $s0, -0x1C58
    ctx->pc = 0x4428a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960040));
    // 0x4428ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4428acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4428b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4428b4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4428B4u;
    SET_GPR_U32(ctx, 31, 0x4428BCu);
    ctx->pc = 0x4428B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428B4u;
    // 0x4428b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4428B4u, 0x4428BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428BCu;
label_4428bc:
    // 0x4428bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4428bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4428c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428c4: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4428C4u;
    SET_GPR_U32(ctx, 31, 0x4428CCu);
    ctx->pc = 0x4428C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428C4u;
    // 0x4428c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4428C4u, 0x4428CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428CCu;
label_4428cc:
    // 0x4428cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4428CCu;
    {
        const bool branch_taken_0x4428cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4428D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428CCu;
        // 0x4428d0: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428cc) {
            ctx->pc = 0x4428E0u;
            goto label_4428e0;
        }
    }
    ctx->pc = 0x4428D4u;
    // 0x4428d4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4428d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4428d8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4428D8u;
    {
        const bool branch_taken_0x4428d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4428DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428D8u;
        // 0x4428dc: 0x2452e400  addiu       $s2, $v0, -0x1C00 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428d8) {
            ctx->pc = 0x44293Cu;
            goto label_44293c;
        }
    }
    ctx->pc = 0x4428E0u;
label_4428e0:
    // 0x4428e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4428e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428e4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x4428E4u;
    SET_GPR_U32(ctx, 31, 0x4428ECu);
    ctx->pc = 0x4428E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428E4u;
    // 0x4428e8: 0x2610e3c8  addiu       $s0, $s0, -0x1C38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x4428E4u, 0x4428ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428ECu;
label_4428ec:
    // 0x4428ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4428ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4428f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4428f4: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x4428F4u;
    SET_GPR_U32(ctx, 31, 0x4428FCu);
    ctx->pc = 0x4428F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4428F4u;
    // 0x4428f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x4428F4u, 0x4428FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4428FCu;
label_4428fc:
    // 0x4428fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4428FCu;
    {
        const bool branch_taken_0x4428fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4428FCu;
        // 0x442900: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4428fc) {
            ctx->pc = 0x442910u;
            goto label_442910;
        }
    }
    ctx->pc = 0x442904u;
    // 0x442904: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442908: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x442908u;
    {
        const bool branch_taken_0x442908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442908u;
        // 0x44290c: 0x2452e410  addiu       $s2, $v0, -0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x442908) {
            ctx->pc = 0x44293Cu;
            goto label_44293c;
        }
    }
    ctx->pc = 0x442910u;
label_442910:
    // 0x442910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x442910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442914: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x442914u;
    SET_GPR_U32(ctx, 31, 0x44291Cu);
    ctx->pc = 0x442918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442914u;
    // 0x442918: 0x2610e3d8  addiu       $s0, $s0, -0x1C28 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x442914u, 0x44291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44291Cu;
label_44291c:
    // 0x44291c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x44291cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442920: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x442920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x442924: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x442924u;
    SET_GPR_U32(ctx, 31, 0x44292Cu);
    ctx->pc = 0x442928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x442924u;
    // 0x442928: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x442924u, 0x44292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44292Cu;
label_44292c:
    // 0x44292c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x44292Cu;
    {
        const bool branch_taken_0x44292c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x442930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44292Cu;
        // 0x442930: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44292c) {
            ctx->pc = 0x442940u;
            goto label_442940;
        }
    }
    ctx->pc = 0x442934u;
    // 0x442934: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x442934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x442938: 0x2452e428  addiu       $s2, $v0, -0x1BD8
    ctx->pc = 0x442938u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960168));
label_44293c:
    // 0x44293c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x44293cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_442940:
    // 0x442940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x442940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x442944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x442944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x442948: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x442948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44294c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44294cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x442950: 0x3e00008  jr          $ra
    ctx->pc = 0x442950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x442954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x442950u;
        // 0x442954: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x442950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x442958u;
}
