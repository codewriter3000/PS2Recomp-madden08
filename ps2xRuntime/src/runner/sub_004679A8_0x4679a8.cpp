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

// Function: sub_004679A8
// Address: 0x4679a8 - 0x467a98
void sub_004679A8_0x4679a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004679A8_0x4679a8");
#endif

    switch (ctx->pc) {
        case 0x4679dcu: goto label_4679dc;
        case 0x4679e8u: goto label_4679e8;
        case 0x4679f4u: goto label_4679f4;
        case 0x467a08u: goto label_467a08;
        case 0x467a54u: goto label_467a54;
        case 0x467a60u: goto label_467a60;
        case 0x467a6cu: goto label_467a6c;
        case 0x467a80u: goto label_467a80;
        default: break;
    }

    ctx->pc = 0x4679a8u;

    // 0x4679a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4679a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4679ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4679acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4679b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4679b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4679b4: 0x244259f0  addiu       $v0, $v0, 0x59F0
    ctx->pc = 0x4679b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23024));
    // 0x4679b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4679b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4679bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4679bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4679c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4679c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4679c4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x4679c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4679c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4679c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4679cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4679ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4679d0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4679d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4679d4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4679D4u;
    SET_GPR_U32(ctx, 31, 0x4679DCu);
    ctx->pc = 0x4679D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4679D4u;
    // 0x4679d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4679D4u, 0x4679DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4679DCu;
label_4679dc:
    // 0x4679dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4679dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4679e0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4679E0u;
    SET_GPR_U32(ctx, 31, 0x4679E8u);
    ctx->pc = 0x4679E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4679E0u;
    // 0x4679e4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4679E0u, 0x4679E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4679E8u;
label_4679e8:
    // 0x4679e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4679e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4679ec: 0xc115cda  jal         func_457368
    ctx->pc = 0x4679ECu;
    SET_GPR_U32(ctx, 31, 0x4679F4u);
    ctx->pc = 0x4679F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4679ECu;
    // 0x4679f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4679ECu, 0x4679F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4679F4u;
label_4679f4:
    // 0x4679f4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4679f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4679f8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4679F8u;
    {
        const bool branch_taken_0x4679f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4679FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4679F8u;
        // 0x4679fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4679f8) {
            ctx->pc = 0x467A0Cu;
            goto label_467a0c;
        }
    }
    ctx->pc = 0x467A00u;
    // 0x467a00: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467A00u;
    SET_GPR_U32(ctx, 31, 0x467A08u);
    ctx->pc = 0x467A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467A00u;
    // 0x467a04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467A00u, 0x467A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467A08u;
label_467a08:
    // 0x467a08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467a0c:
    // 0x467a0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467a10: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467a10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467a18: 0x3e00008  jr          $ra
    ctx->pc = 0x467A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467A18u;
        // 0x467a1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467A20u;
    // 0x467a20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467a24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467a28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467a2c: 0x244259d8  addiu       $v0, $v0, 0x59D8
    ctx->pc = 0x467a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23000));
    // 0x467a30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467a34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467a34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467a38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467a3c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467a40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467a48: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467a4c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467A4Cu;
    SET_GPR_U32(ctx, 31, 0x467A54u);
    ctx->pc = 0x467A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467A4Cu;
    // 0x467a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467A4Cu, 0x467A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467A54u;
label_467a54:
    // 0x467a54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467a58: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467A58u;
    SET_GPR_U32(ctx, 31, 0x467A60u);
    ctx->pc = 0x467A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467A58u;
    // 0x467a5c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467A58u, 0x467A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467A60u;
label_467a60:
    // 0x467a60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467a64: 0xc115cda  jal         func_457368
    ctx->pc = 0x467A64u;
    SET_GPR_U32(ctx, 31, 0x467A6Cu);
    ctx->pc = 0x467A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467A64u;
    // 0x467a68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467A64u, 0x467A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467A6Cu;
label_467a6c:
    // 0x467a6c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467a6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467a70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467A70u;
    {
        const bool branch_taken_0x467a70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467A70u;
        // 0x467a74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467a70) {
            ctx->pc = 0x467A84u;
            goto label_467a84;
        }
    }
    ctx->pc = 0x467A78u;
    // 0x467a78: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467A78u;
    SET_GPR_U32(ctx, 31, 0x467A80u);
    ctx->pc = 0x467A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467A78u;
    // 0x467a7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467A78u, 0x467A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467A80u;
label_467a80:
    // 0x467a80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467a84:
    // 0x467a84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467a88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467a90: 0x3e00008  jr          $ra
    ctx->pc = 0x467A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467A90u;
        // 0x467a94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467A98u;
}
