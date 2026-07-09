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

// Function: sub_00196C80
// Address: 0x196c80 - 0x196e60
void sub_00196C80_0x196c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196C80_0x196c80");
#endif

    switch (ctx->pc) {
        case 0x196cdcu: goto label_196cdc;
        case 0x196cf8u: goto label_196cf8;
        case 0x196d28u: goto label_196d28;
        case 0x196d78u: goto label_196d78;
        case 0x196d9cu: goto label_196d9c;
        case 0x196dbcu: goto label_196dbc;
        case 0x196dd4u: goto label_196dd4;
        case 0x196de4u: goto label_196de4;
        case 0x196df4u: goto label_196df4;
        case 0x196e10u: goto label_196e10;
        case 0x196e1cu: goto label_196e1c;
        case 0x196e34u: goto label_196e34;
        default: break;
    }

    ctx->pc = 0x196c80u;

    // 0x196c80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x196c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x196c84: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x196c84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x196c88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x196c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x196c8c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x196c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x196c90: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x196c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196c94: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x196c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x196c98: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x196c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x196c9c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x196c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ca0: 0xafa5003c  sw          $a1, 0x3C($sp)
    ctx->pc = 0x196ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 5));
    // 0x196ca4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x196ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ca8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x196ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x196cac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x196cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cb0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x196cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x196cb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x196cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196cb8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x196cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x196cbc: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x196cbcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x196cc0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x196cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x196cc4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x196cc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x196cc8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x196cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x196ccc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x196cccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cd0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x196cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x196cd4: 0xc065a10  jal         func_196840
    ctx->pc = 0x196CD4u;
    SET_GPR_U32(ctx, 31, 0x196CDCu);
    ctx->pc = 0x196CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CD4u;
    // 0x196cd8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196840u, 0x196CD4u, 0x196CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CDCu;
label_196cdc:
    // 0x196cdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196ce0: 0x16000030  bnez        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x196CE0u;
    {
        const bool branch_taken_0x196ce0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196CE0u;
        // 0x196ce4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ce0) {
            ctx->pc = 0x196DA4u;
            goto label_196da4;
        }
    }
    ctx->pc = 0x196CE8u;
    // 0x196ce8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x196ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x196cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cf0: 0xc065a9e  jal         func_196A78
    ctx->pc = 0x196CF0u;
    SET_GPR_U32(ctx, 31, 0x196CF8u);
    ctx->pc = 0x196CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196CF0u;
    // 0x196cf4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196A78u, 0x196CF0u, 0x196CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196CF8u;
label_196cf8:
    // 0x196cf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196cfc: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x196CFCu;
    {
        const bool branch_taken_0x196cfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196CFCu;
        // 0x196d00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196cfc) {
            ctx->pc = 0x196DA4u;
            goto label_196da4;
        }
    }
    ctx->pc = 0x196D04u;
    // 0x196d04: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196d0c: 0x24a564b8  addiu       $a1, $a1, 0x64B8
    ctx->pc = 0x196d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25784));
    // 0x196d10: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x196d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x196d14: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x196d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x196d18: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x196d18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x196d1c: 0x27a9003c  addiu       $t1, $sp, 0x3C
    ctx->pc = 0x196d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x196d20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196D20u;
    SET_GPR_U32(ctx, 31, 0x196D28u);
    ctx->pc = 0x196D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D20u;
    // 0x196d24: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196D20u, 0x196D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D28u;
label_196d28:
    // 0x196d28: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x196d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x196d2c: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x196D2Cu;
    {
        const bool branch_taken_0x196d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x196D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D2Cu;
        // 0x196d30: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d2c) {
            ctx->pc = 0x196D40u;
            goto label_196d40;
        }
    }
    ctx->pc = 0x196D34u;
    // 0x196d34: 0x3c114c4f  lui         $s1, 0x4C4F
    ctx->pc = 0x196d34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19535 << 16));
    // 0x196d38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x196D38u;
    {
        const bool branch_taken_0x196d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D38u;
        // 0x196d3c: 0x36315250  ori         $s1, $s1, 0x5250 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21072);
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d38) {
            ctx->pc = 0x196D54u;
            goto label_196d54;
        }
    }
    ctx->pc = 0x196D40u;
label_196d40:
    // 0x196d40: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x196d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x196d44: 0x54520003  bnel        $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x196D44u;
    {
        const bool branch_taken_0x196d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x196d44) {
            ctx->pc = 0x196D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196D44u;
            // 0x196d48: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196D54u;
            goto label_196d54;
        }
    }
    ctx->pc = 0x196D4Cu;
    // 0x196d4c: 0x3c11324c  lui         $s1, 0x324C
    ctx->pc = 0x196d4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12876 << 16));
    // 0x196d50: 0x36315250  ori         $s1, $s1, 0x5250
    ctx->pc = 0x196d50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)21072);
label_196d54:
    // 0x196d54: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x196D54u;
    {
        const bool branch_taken_0x196d54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D54u;
        // 0x196d58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d54) {
            ctx->pc = 0x196DA4u;
            goto label_196da4;
        }
    }
    ctx->pc = 0x196D5Cu;
    // 0x196d5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x196d60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x196d60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196d64: 0x24a55c48  addiu       $a1, $a1, 0x5C48
    ctx->pc = 0x196d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23624));
    // 0x196d68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196d6c: 0x2407002d  addiu       $a3, $zero, 0x2D
    ctx->pc = 0x196d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x196d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x196D70u;
    SET_GPR_U32(ctx, 31, 0x196D78u);
    ctx->pc = 0x196D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D70u;
    // 0x196d74: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196D70u, 0x196D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D78u;
label_196d78:
    // 0x196d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196d7c: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x196D7Cu;
    {
        const bool branch_taken_0x196d7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196D7Cu;
        // 0x196d80: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196d7c) {
            ctx->pc = 0x196DA4u;
            goto label_196da4;
        }
    }
    ctx->pc = 0x196D84u;
    // 0x196d84: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x196d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x196d88: 0x264500cf  addiu       $a1, $s2, 0xCF
    ctx->pc = 0x196d88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 207));
    // 0x196d8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x196d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196d90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x196d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196d94: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x196D94u;
    SET_GPR_U32(ctx, 31, 0x196D9Cu);
    ctx->pc = 0x196D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196D94u;
    // 0x196d98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x196D94u, 0x196D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196D9Cu;
label_196d9c:
    // 0x196d9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196da0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x196da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_196da4:
    // 0x196da4: 0x16420025  bne         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x196DA4u;
    {
        const bool branch_taken_0x196da4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x196DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DA4u;
        // 0x196da8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196da4) {
            ctx->pc = 0x196E3Cu;
            goto label_196e3c;
        }
    }
    ctx->pc = 0x196DACu;
    // 0x196dac: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x196dacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x196db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196db4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x196DB4u;
    SET_GPR_U32(ctx, 31, 0x196DBCu);
    ctx->pc = 0x196DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196DB4u;
    // 0x196db8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x196DB4u, 0x196DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DBCu;
label_196dbc:
    // 0x196dbc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x196DBCu;
    {
        const bool branch_taken_0x196dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DBCu;
        // 0x196dc0: 0x3c05464e  lui         $a1, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196dbc) {
            ctx->pc = 0x196DD8u;
            goto label_196dd8;
        }
    }
    ctx->pc = 0x196DC4u;
    // 0x196dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196dc8: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x196dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x196dcc: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x196DCCu;
    SET_GPR_U32(ctx, 31, 0x196DD4u);
    ctx->pc = 0x196DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196DCCu;
    // 0x196dd0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x196DCCu, 0x196DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DD4u;
label_196dd4:
    // 0x196dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196dd8:
    // 0x196dd8: 0x24040074  addiu       $a0, $zero, 0x74
    ctx->pc = 0x196dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    // 0x196ddc: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x196DDCu;
    SET_GPR_U32(ctx, 31, 0x196DE4u);
    ctx->pc = 0x196DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196DDCu;
    // 0x196de0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x196DDCu, 0x196DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DE4u;
label_196de4:
    // 0x196de4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x196DE4u;
    {
        const bool branch_taken_0x196de4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DE4u;
        // 0x196de8: 0xaf82d6d8  sw          $v0, -0x2928($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196de4) {
            ctx->pc = 0x196E14u;
            goto label_196e14;
        }
    }
    ctx->pc = 0x196DECu;
    // 0x196dec: 0xc065522  jal         func_195488
    ctx->pc = 0x196DECu;
    SET_GPR_U32(ctx, 31, 0x196DF4u);
    ctx->pc = 0x196DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196DECu;
    // 0x196df0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195488u, 0x196DECu, 0x196DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196DF4u;
label_196df4:
    // 0x196df4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196df8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x196DF8u;
    {
        const bool branch_taken_0x196df8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196DF8u;
        // 0x196dfc: 0x8fa50038  lw          $a1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196df8) {
            ctx->pc = 0x196E14u;
            goto label_196e14;
        }
    }
    ctx->pc = 0x196E00u;
    // 0x196e00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x196e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e04: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x196e04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x196e08: 0xc065560  jal         func_195580
    ctx->pc = 0x196E08u;
    SET_GPR_U32(ctx, 31, 0x196E10u);
    ctx->pc = 0x196E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E08u;
    // 0x196e0c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x195580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195580u, 0x196E08u, 0x196E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E10u;
label_196e10:
    // 0x196e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196e14:
    // 0x196e14: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x196E14u;
    SET_GPR_U32(ctx, 31, 0x196E1Cu);
    ctx->pc = 0x196E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E14u;
    // 0x196e18: 0x8f84d6d8  lw          $a0, -0x2928($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x196E14u, 0x196E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E1Cu;
label_196e1c:
    // 0x196e1c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x196E1Cu;
    {
        const bool branch_taken_0x196e1c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x196E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E1Cu;
        // 0x196e20: 0xaf80d6d8  sw          $zero, -0x2928($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294956760), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e1c) {
            ctx->pc = 0x196E38u;
            goto label_196e38;
        }
    }
    ctx->pc = 0x196E24u;
    // 0x196e24: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x196e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x196e28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x196e2c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x196E2Cu;
    SET_GPR_U32(ctx, 31, 0x196E34u);
    ctx->pc = 0x196E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E2Cu;
    // 0x196e30: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x196E2Cu, 0x196E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E34u;
label_196e34:
    // 0x196e34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196e38:
    // 0x196e38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x196e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_196e3c:
    // 0x196e3c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x196e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x196e40: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x196e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x196e44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x196e44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x196e48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x196e48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x196e4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x196e4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x196e50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x196e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x196e54: 0x3e00008  jr          $ra
    ctx->pc = 0x196E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E54u;
        // 0x196e58: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196E5Cu;
    // 0x196e5c: 0x0  nop
    ctx->pc = 0x196e5cu;
    // NOP
}
