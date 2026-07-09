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

// Function: FUN_0072f8a8
// Address: 0x72f8a8 - 0x72f968
void FUN_0072f8a8_0x72f8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072f8a8_0x72f8a8");
#endif

    switch (ctx->pc) {
        case 0x72f8bcu: goto label_72f8bc;
        case 0x72f8c4u: goto label_72f8c4;
        case 0x72f8d8u: goto label_72f8d8;
        case 0x72f924u: goto label_72f924;
        case 0x72f93cu: goto label_72f93c;
        case 0x72f944u: goto label_72f944;
        default: break;
    }

    ctx->pc = 0x72f8a8u;

    // 0x72f8a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72f8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72f8ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72f8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72f8b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72f8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72f8b4: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F8B4u;
    SET_GPR_U32(ctx, 31, 0x72F8BCu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F8B4u, 0x72F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F8BCu;
label_72f8bc:
    // 0x72f8bc: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F8BCu;
    SET_GPR_U32(ctx, 31, 0x72F8C4u);
    ctx->pc = 0x72F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F8BCu;
    // 0x72f8c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F8BCu, 0x72F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F8C4u;
label_72f8c4:
    // 0x72f8c4: 0x904300a3  lbu         $v1, 0xA3($v0)
    ctx->pc = 0x72f8c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 163)));
    // 0x72f8c8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x72f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x72f8cc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x72f8ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x72f8d0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72F8D0u;
    SET_GPR_U32(ctx, 31, 0x72F8D8u);
    ctx->pc = 0x72F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F8D0u;
    // 0x72f8d4: 0x8610003e  lh          $s0, 0x3E($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 62)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72F8D0u, 0x72F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F8D8u;
label_72f8d8:
    // 0x72f8d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72f8d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72f8dc: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x72F8DCu;
    {
        const bool branch_taken_0x72f8dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F8DCu;
        // 0x72f8e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f8dc) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F8E4u;
    // 0x72f8e4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72F8E4u;
    {
        const bool branch_taken_0x72f8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F8E4u;
        // 0x72f8e8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f8e4) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F8ECu;
    // 0x72f8ec: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72F8ECu;
    {
        const bool branch_taken_0x72f8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F8ECu;
        // 0x72f8f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f8ec) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F8F4u;
    // 0x72f8f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72F8F4u;
    {
        const bool branch_taken_0x72f8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F8F4u;
        // 0x72f8f8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f8f4) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F8FCu;
    // 0x72f8fc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72F8FCu;
    {
        const bool branch_taken_0x72f8fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F8FCu;
        // 0x72f900: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f8fc) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F904u;
    // 0x72f904: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72F904u;
    {
        const bool branch_taken_0x72f904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F904u;
        // 0x72f908: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f904) {
            ctx->pc = 0x72F914u;
            goto label_72f914;
        }
    }
    ctx->pc = 0x72F90Cu;
    // 0x72f90c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72F90Cu;
    {
        const bool branch_taken_0x72f90c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F90Cu;
        // 0x72f910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f90c) {
            ctx->pc = 0x72F958u;
            goto label_72f958;
        }
    }
    ctx->pc = 0x72F914u;
label_72f914:
    // 0x72f914: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72F914u;
    {
        const bool branch_taken_0x72f914 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x72f914) {
            ctx->pc = 0x72F934u;
            goto label_72f934;
        }
    }
    ctx->pc = 0x72F91Cu;
    // 0x72f91c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F91Cu;
    SET_GPR_U32(ctx, 31, 0x72F924u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F91Cu, 0x72F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F924u;
label_72f924:
    // 0x72f924: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x72f924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x72f928: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x72f928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72f92c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72F92Cu;
    {
        const bool branch_taken_0x72f92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72F930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F92Cu;
        // 0x72f930: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72f92c) {
            ctx->pc = 0x72F958u;
            goto label_72f958;
        }
    }
    ctx->pc = 0x72F934u;
label_72f934:
    // 0x72f934: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F934u;
    SET_GPR_U32(ctx, 31, 0x72F93Cu);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F934u, 0x72F93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F93Cu;
label_72f93c:
    // 0x72f93c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72F93Cu;
    SET_GPR_U32(ctx, 31, 0x72F944u);
    ctx->pc = 0x72F940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72F93Cu;
    // 0x72f940: 0x84500042  lh          $s0, 0x42($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72F93Cu, 0x72F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72F944u;
label_72f944:
    // 0x72f944: 0x904300a3  lbu         $v1, 0xA3($v0)
    ctx->pc = 0x72f944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 163)));
    // 0x72f948: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72f948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72f94c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72f950: 0x2038026  xor         $s0, $s0, $v1
    ctx->pc = 0x72f950u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x72f954: 0x90100a  movz        $v0, $a0, $s0
    ctx->pc = 0x72f954u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_72f958:
    // 0x72f958: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72f958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72f95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72f95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72f960: 0x3e00008  jr          $ra
    ctx->pc = 0x72F960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72F960u;
        // 0x72f964: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72F960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72F968u;
}
