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

// Function: sub_0045A958
// Address: 0x45a958 - 0x45aa70
void sub_0045A958_0x45a958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045A958_0x45a958");
#endif

    switch (ctx->pc) {
        case 0x45a994u: goto label_45a994;
        case 0x45a9a0u: goto label_45a9a0;
        case 0x45a9c0u: goto label_45a9c0;
        case 0x45a9ccu: goto label_45a9cc;
        default: break;
    }

    ctx->pc = 0x45a958u;

    // 0x45a958: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x45a958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x45a95c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x45a95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x45a960: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x45a960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x45a964: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x45a964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a968: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x45a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x45a96c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x45a96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x45a970: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x45a970u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a974: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x45a974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x45a978: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x45a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x45a97c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x45a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x45a980: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x45a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x45a984: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x45a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x45a988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45a988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45a98c: 0xc0f8b6e  jal         func_3E2DB8
    ctx->pc = 0x45A98Cu;
    SET_GPR_U32(ctx, 31, 0x45A994u);
    ctx->pc = 0x45A990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A98Cu;
    // 0x45a990: 0x8c840080  lw          $a0, 0x80($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x45A98Cu, 0x45A994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A994u;
label_45a994:
    // 0x45a994: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x45a994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x45a998: 0xc115c24  jal         func_457090
    ctx->pc = 0x45A998u;
    SET_GPR_U32(ctx, 31, 0x45A9A0u);
    ctx->pc = 0x45A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A998u;
    // 0x45a99c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457090u, 0x45A998u, 0x45A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A9A0u;
label_45a9a0:
    // 0x45a9a0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x45a9a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a9a4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x45a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x45a9a8: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x45A9A8u;
    {
        const bool branch_taken_0x45a9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A9A8u;
        // 0x45a9ac: 0x2a82a  slt         $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a9a8) {
            ctx->pc = 0x45AA38u;
            goto label_45aa38;
        }
    }
    ctx->pc = 0x45A9B0u;
    // 0x45a9b0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x45a9b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45a9b4: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x45a9b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x45a9b8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x45a9b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a9bc: 0x26710058  addiu       $s1, $s3, 0x58
    ctx->pc = 0x45a9bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_45a9c0:
    // 0x45a9c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45a9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a9c4: 0xc115c8c  jal         func_457230
    ctx->pc = 0x45A9C4u;
    SET_GPR_U32(ctx, 31, 0x45A9CCu);
    ctx->pc = 0x45A9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45A9C4u;
    // 0x45a9c8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457230u, 0x45A9C4u, 0x45A9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45A9CCu;
label_45a9cc:
    // 0x45a9cc: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x45A9CCu;
    {
        const bool branch_taken_0x45a9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45a9cc) {
            ctx->pc = 0x45A9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A9CCu;
            // 0x45a9d0: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AA24u;
            goto label_45aa24;
        }
    }
    ctx->pc = 0x45A9D4u;
    // 0x45a9d4: 0x960200be  lhu         $v0, 0xBE($s0)
    ctx->pc = 0x45a9d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
    // 0x45a9d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45a9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45a9dc: 0x96030098  lhu         $v1, 0x98($s0)
    ctx->pc = 0x45a9dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x45a9e0: 0x105e0003  beq         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x45A9E0u;
    {
        const bool branch_taken_0x45a9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x45A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A9E0u;
        // 0x45a9e4: 0x960400a0  lhu         $a0, 0xA0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a9e0) {
            ctx->pc = 0x45A9F0u;
            goto label_45a9f0;
        }
    }
    ctx->pc = 0x45A9E8u;
    // 0x45a9e8: 0x54570003  bnel        $v0, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x45A9E8u;
    {
        const bool branch_taken_0x45a9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x45a9e8) {
            ctx->pc = 0x45A9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45A9E8u;
            // 0x45a9ec: 0x960200be  lhu         $v0, 0xBE($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45A9F8u;
            goto label_45a9f8;
        }
    }
    ctx->pc = 0x45A9F0u;
label_45a9f0:
    // 0x45a9f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x45a9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45a9f4: 0x960200be  lhu         $v0, 0xBE($s0)
    ctx->pc = 0x45a9f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 190)));
label_45a9f8:
    // 0x45a9f8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x45a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x45a9fc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x45A9FCu;
    {
        const bool branch_taken_0x45a9fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45A9FCu;
        // 0x45aa00: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45a9fc) {
            ctx->pc = 0x45AA0Cu;
            goto label_45aa0c;
        }
    }
    ctx->pc = 0x45AA04u;
    // 0x45aa04: 0x5474000c  bnel        $v1, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x45AA04u;
    {
        const bool branch_taken_0x45aa04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x45aa04) {
            ctx->pc = 0x45AA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AA04u;
            // 0x45aa08: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AA38u;
            goto label_45aa38;
        }
    }
    ctx->pc = 0x45AA0Cu;
label_45aa0c:
    // 0x45aa0c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x45AA0Cu;
    {
        const bool branch_taken_0x45aa0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45aa0c) {
            ctx->pc = 0x45AA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AA0Cu;
            // 0x45aa10: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AA24u;
            goto label_45aa24;
        }
    }
    ctx->pc = 0x45AA14u;
    // 0x45aa14: 0x50940003  beql        $a0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x45AA14u;
    {
        const bool branch_taken_0x45aa14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 20));
        if (branch_taken_0x45aa14) {
            ctx->pc = 0x45AA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AA14u;
            // 0x45aa18: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AA24u;
            goto label_45aa24;
        }
    }
    ctx->pc = 0x45AA1Cu;
    // 0x45aa1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x45AA1Cu;
    {
        const bool branch_taken_0x45aa1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AA1Cu;
        // 0x45aa20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45aa1c) {
            ctx->pc = 0x45AA38u;
            goto label_45aa38;
        }
    }
    ctx->pc = 0x45AA24u;
label_45aa24:
    // 0x45aa24: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x45aa24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x45aa28: 0x261000bc  addiu       $s0, $s0, 0xBC
    ctx->pc = 0x45aa28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 188));
    // 0x45aa2c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x45aa2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x45aa30: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x45AA30u;
    {
        const bool branch_taken_0x45aa30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AA30u;
        // 0x45aa34: 0x263100bc  addiu       $s1, $s1, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45aa30) {
            ctx->pc = 0x45A9C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45a9c0;
        }
    }
    ctx->pc = 0x45AA38u;
label_45aa38:
    // 0x45aa38: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x45aa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45aa3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x45aa3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x45aa40: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x45aa40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x45aa44: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x45aa44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x45aa48: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x45aa48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x45aa4c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x45aa4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x45aa50: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x45aa50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45aa54: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x45aa54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45aa58: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x45aa58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45aa5c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x45aa5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45aa60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45aa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45aa64: 0x3e00008  jr          $ra
    ctx->pc = 0x45AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AA64u;
        // 0x45aa68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45AA6Cu;
    // 0x45aa6c: 0x0  nop
    ctx->pc = 0x45aa6cu;
    // NOP
}
