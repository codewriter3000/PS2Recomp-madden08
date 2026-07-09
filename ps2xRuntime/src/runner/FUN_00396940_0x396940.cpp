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

// Function: FUN_00396940
// Address: 0x396940 - 0x3969b8
void FUN_00396940_0x396940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396940_0x396940");
#endif

    switch (ctx->pc) {
        case 0x396974u: goto label_396974;
        case 0x396980u: goto label_396980;
        case 0x39698cu: goto label_39698c;
        case 0x3969a0u: goto label_3969a0;
        default: break;
    }

    ctx->pc = 0x396940u;

    // 0x396940: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x396944: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x396944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x396948: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x39694c: 0x2442ee38  addiu       $v0, $v0, -0x11C8
    ctx->pc = 0x39694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962744));
    // 0x396950: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x396954: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x396954u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396958: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x39695c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x39695cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x396960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x396964: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x396964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396968: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x396968u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x39696c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x39696Cu;
    SET_GPR_U32(ctx, 31, 0x396974u);
    ctx->pc = 0x396970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39696Cu;
    // 0x396970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x39696Cu, 0x396974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396974u;
label_396974:
    // 0x396974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x396974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396978: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396978u;
    SET_GPR_U32(ctx, 31, 0x396980u);
    ctx->pc = 0x39697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396978u;
    // 0x39697c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396978u, 0x396980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396980u;
label_396980:
    // 0x396980: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396984: 0xc115cda  jal         func_457368
    ctx->pc = 0x396984u;
    SET_GPR_U32(ctx, 31, 0x39698Cu);
    ctx->pc = 0x396988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396984u;
    // 0x396988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x396984u, 0x39698Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39698Cu;
label_39698c:
    // 0x39698c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x39698cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396990: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396990u;
    {
        const bool branch_taken_0x396990 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x396994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396990u;
        // 0x396994: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396990) {
            ctx->pc = 0x3969A4u;
            goto label_3969a4;
        }
    }
    ctx->pc = 0x396998u;
    // 0x396998: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396998u;
    SET_GPR_U32(ctx, 31, 0x3969A0u);
    ctx->pc = 0x39699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396998u;
    // 0x39699c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396998u, 0x3969A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3969A0u;
label_3969a0:
    // 0x3969a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3969a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3969a4:
    // 0x3969a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3969a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3969a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3969a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3969ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3969acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3969b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3969B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3969B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3969B0u;
        // 0x3969b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3969B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3969B8u;
}
