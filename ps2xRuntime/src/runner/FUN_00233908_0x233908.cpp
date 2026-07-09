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

// Function: FUN_00233908
// Address: 0x233908 - 0x2339d8
void FUN_00233908_0x233908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233908_0x233908");
#endif

    switch (ctx->pc) {
        case 0x233950u: goto label_233950;
        case 0x233978u: goto label_233978;
        case 0x233994u: goto label_233994;
        case 0x2339b4u: goto label_2339b4;
        case 0x2339c8u: goto label_2339c8;
        default: break;
    }

    ctx->pc = 0x233908u;

    // 0x233908: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x233908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23390c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x23390cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233910: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x233910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x233914: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x233914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x233918: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x233918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x23391c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23391cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x233920: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x233920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x233924: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x233924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x233928: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x233928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x23392c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x23392cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x233930: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x233930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x233934: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x233934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x233938: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x233938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x23393c: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x23393cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x233940: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x233940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x233944: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x233944u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233948: 0xc08cdde  jal         func_233778
    ctx->pc = 0x233948u;
    SET_GPR_U32(ctx, 31, 0x233950u);
    ctx->pc = 0x23394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233948u;
    // 0x23394c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233778u, 0x233948u, 0x233950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233950u;
label_233950:
    // 0x233950: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x233950u;
    {
        const bool branch_taken_0x233950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x233954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233950u;
        // 0x233954: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233950) {
            ctx->pc = 0x23399Cu;
            goto label_23399c;
        }
    }
    ctx->pc = 0x233958u;
    // 0x233958: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x233958u;
    {
        const bool branch_taken_0x233958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23395Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233958u;
        // 0x23395c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233958) {
            ctx->pc = 0x233980u;
            goto label_233980;
        }
    }
    ctx->pc = 0x233960u;
    // 0x233960: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x233960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x233964: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x233964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233968: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x233968u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x23396c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x23396cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x233970: 0xc087654  jal         func_21D950
    ctx->pc = 0x233970u;
    SET_GPR_U32(ctx, 31, 0x233978u);
    ctx->pc = 0x233974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233970u;
    // 0x233974: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D950u, 0x233970u, 0x233978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233978u;
label_233978:
    // 0x233978: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x233978u;
    {
        const bool branch_taken_0x233978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233978u;
        // 0x23397c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233978) {
            ctx->pc = 0x2339B8u;
            goto label_2339b8;
        }
    }
    ctx->pc = 0x233980u;
label_233980:
    // 0x233980: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x233980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x233984: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x233984u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233988: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x233988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23398c: 0xc08773c  jal         func_21DCF0
    ctx->pc = 0x23398Cu;
    SET_GPR_U32(ctx, 31, 0x233994u);
    ctx->pc = 0x233990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23398Cu;
    // 0x233990: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DCF0u, 0x23398Cu, 0x233994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233994u;
label_233994:
    // 0x233994: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x233994u;
    {
        const bool branch_taken_0x233994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233994u;
        // 0x233998: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233994) {
            ctx->pc = 0x2339B8u;
            goto label_2339b8;
        }
    }
    ctx->pc = 0x23399Cu;
label_23399c:
    // 0x23399c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23399cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2339a0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2339A0u;
    {
        const bool branch_taken_0x2339a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2339A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339A0u;
        // 0x2339a4: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2339a0) {
            ctx->pc = 0x2339B8u;
            goto label_2339b8;
        }
    }
    ctx->pc = 0x2339A8u;
    // 0x2339a8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x2339a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2339ac: 0xc0874a0  jal         func_21D280
    ctx->pc = 0x2339ACu;
    SET_GPR_U32(ctx, 31, 0x2339B4u);
    ctx->pc = 0x2339B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2339ACu;
    // 0x2339b0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D280u, 0x2339ACu, 0x2339B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339B4u;
label_2339b4:
    // 0x2339b4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2339b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
label_2339b8:
    // 0x2339b8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2339b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2339bc: 0x24a58b38  addiu       $a1, $a1, -0x74C8
    ctx->pc = 0x2339bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937400));
    // 0x2339c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2339C0u;
    SET_GPR_U32(ctx, 31, 0x2339C8u);
    ctx->pc = 0x2339C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2339C0u;
    // 0x2339c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2339C0u, 0x2339C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2339C8u;
label_2339c8:
    // 0x2339c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2339c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2339cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2339ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2339d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2339D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2339D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339D0u;
        // 0x2339d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2339D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2339D8u;
}
