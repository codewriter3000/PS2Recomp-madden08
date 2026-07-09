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

// Function: sub_006918F0
// Address: 0x6918f0 - 0x691970
void sub_006918F0_0x6918f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006918F0_0x6918f0");
#endif

    switch (ctx->pc) {
        case 0x691944u: goto label_691944;
        case 0x691954u: goto label_691954;
        default: break;
    }

    ctx->pc = 0x6918f0u;

    // 0x6918f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6918f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6918f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6918f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6918f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6918f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6918fc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6918fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691904: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x691904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x691908: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x691908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69190c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69190Cu;
    {
        const bool branch_taken_0x69190c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x691910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69190Cu;
        // 0x691910: 0x3085ffff  andi        $a1, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69190c) {
            ctx->pc = 0x69192Cu;
            goto label_69192c;
        }
    }
    ctx->pc = 0x691914u;
    // 0x691914: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x691914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x691918: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x691918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x69191c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x69191Cu;
    {
        const bool branch_taken_0x69191c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x691920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69191Cu;
        // 0x691920: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69191c) {
            ctx->pc = 0x69194Cu;
            goto label_69194c;
        }
    }
    ctx->pc = 0x691924u;
    // 0x691924: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x691924u;
    {
        const bool branch_taken_0x691924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691924u;
        // 0x691928: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691924) {
            ctx->pc = 0x691960u;
            goto label_691960;
        }
    }
    ctx->pc = 0x69192Cu;
label_69192c:
    // 0x69192c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x69192cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x691930: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x691930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x691934: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x691934u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x691938: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x691938u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69193c: 0xc19f780  jal         func_67DE00
    ctx->pc = 0x69193Cu;
    SET_GPR_U32(ctx, 31, 0x691944u);
    ctx->pc = 0x691940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69193Cu;
    // 0x691940: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DE00u, 0x69193Cu, 0x691944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691944u;
label_691944:
    // 0x691944: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x691944u;
    {
        const bool branch_taken_0x691944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x691948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691944u;
        // 0x691948: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691944) {
            ctx->pc = 0x69195Cu;
            goto label_69195c;
        }
    }
    ctx->pc = 0x69194Cu;
label_69194c:
    // 0x69194c: 0xc19f7a2  jal         func_67DE88
    ctx->pc = 0x69194Cu;
    SET_GPR_U32(ctx, 31, 0x691954u);
    ctx->pc = 0x691950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69194Cu;
    // 0x691950: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DE88u, 0x69194Cu, 0x691954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691954u;
label_691954:
    // 0x691954: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x691954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x691958: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x691958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69195c:
    // 0x69195c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69195cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_691960:
    // 0x691960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691964: 0x3e00008  jr          $ra
    ctx->pc = 0x691964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x691968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691964u;
        // 0x691968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69196Cu;
    // 0x69196c: 0x0  nop
    ctx->pc = 0x69196cu;
    // NOP
}
