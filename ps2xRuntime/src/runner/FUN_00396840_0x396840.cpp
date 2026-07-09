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

// Function: FUN_00396840
// Address: 0x396840 - 0x3968b8
void FUN_00396840_0x396840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396840_0x396840");
#endif

    switch (ctx->pc) {
        case 0x396874u: goto label_396874;
        case 0x396880u: goto label_396880;
        case 0x39688cu: goto label_39688c;
        case 0x3968a0u: goto label_3968a0;
        default: break;
    }

    ctx->pc = 0x396840u;

    // 0x396840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x396844: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x39684c: 0x2442ef28  addiu       $v0, $v0, -0x10D8
    ctx->pc = 0x39684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962984));
    // 0x396850: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x396854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396858: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39685c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x39685cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x396860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396868: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x39686c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x39686Cu;
    SET_GPR_U32(ctx, 31, 0x396874u);
    ctx->pc = 0x396870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39686Cu;
    // 0x396870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x39686Cu, 0x396874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396874u;
label_396874:
    // 0x396874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396878: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396878u;
    SET_GPR_U32(ctx, 31, 0x396880u);
    ctx->pc = 0x39687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396878u;
    // 0x39687c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396878u, 0x396880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396880u;
label_396880:
    // 0x396880: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396884: 0xc115cda  jal         func_457368
    ctx->pc = 0x396884u;
    SET_GPR_U32(ctx, 31, 0x39688Cu);
    ctx->pc = 0x396888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396884u;
    // 0x396888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396884u, 0x39688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39688Cu;
label_39688c:
    // 0x39688c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x39688cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396890: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396890u;
    {
        const bool branch_taken_0x396890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396890u;
        // 0x396894: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396890) {
            ctx->pc = 0x3968A4u;
            goto label_3968a4;
        }
    }
    ctx->pc = 0x396898u;
    // 0x396898: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396898u;
    SET_GPR_U32(ctx, 31, 0x3968A0u);
    ctx->pc = 0x39689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396898u;
    // 0x39689c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396898u, 0x3968A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3968A0u;
label_3968a0:
    // 0x3968a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3968a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3968a4:
    // 0x3968a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3968a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3968a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3968a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3968ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3968acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3968b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3968B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3968B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3968B0u;
        // 0x3968b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3968B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3968B8u;
}
