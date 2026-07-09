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

// Function: sub_00585F60
// Address: 0x585f60 - 0x5860c0
void sub_00585F60_0x585f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00585F60_0x585f60");
#endif

    switch (ctx->pc) {
        case 0x585f90u: goto label_585f90;
        case 0x586074u: goto label_586074;
        default: break;
    }

    ctx->pc = 0x585f60u;

    // 0x585f60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x585f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x585f64: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x585f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x585f68: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x585f68u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x585f6c: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x585f6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f70: 0x2463d618  addiu       $v1, $v1, -0x29E8
    ctx->pc = 0x585f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956568));
    // 0x585f74: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x585f74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585f78: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x585f78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D878u));
    // 0x585f7c: 0x2407002f  addiu       $a3, $zero, 0x2F
    ctx->pc = 0x585f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x585f80: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x585f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x585f84: 0x1102000f  beq         $t0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x585F84u;
    {
        const bool branch_taken_0x585f84 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x585F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585F84u;
        // 0x585f88: 0x24630260  addiu       $v1, $v1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585f84) {
            ctx->pc = 0x585FC4u;
            goto label_585fc4;
        }
    }
    ctx->pc = 0x585F8Cu;
    // 0x585f8c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x585f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_585f90:
    // 0x585f90: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x585F90u;
    {
        const bool branch_taken_0x585f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x585f90) {
            ctx->pc = 0x585F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585F90u;
            // 0x585f94: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585FA4u;
            goto label_585fa4;
        }
    }
    ctx->pc = 0x585F98u;
    // 0x585f98: 0x38e2002f  xori        $v0, $a3, 0x2F
    ctx->pc = 0x585f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)47);
    // 0x585f9c: 0xc2380a  movz        $a3, $a2, $v0
    ctx->pc = 0x585f9cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
    // 0x585fa0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x585fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_585fa4:
    // 0x585fa4: 0x28c2002b  slti        $v0, $a2, 0x2B
    ctx->pc = 0x585fa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x585fa8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x585FA8u;
    {
        const bool branch_taken_0x585fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585FA8u;
        // 0x585fac: 0x2523d618  addiu       $v1, $t1, -0x29E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294956568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585fa8) {
            ctx->pc = 0x585FC8u;
            goto label_585fc8;
        }
    }
    ctx->pc = 0x585FB0u;
    // 0x585fb0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x585fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x585fb4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x585fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x585fb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x585fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x585fbc: 0x5504fff4  bnel        $t0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x585FBCu;
    {
        const bool branch_taken_0x585fbc = (GPR_U64(ctx, 8) != GPR_U64(ctx, 4));
        if (branch_taken_0x585fbc) {
            ctx->pc = 0x585FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x585FBCu;
            // 0x585fc0: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x585F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585f90;
        }
    }
    ctx->pc = 0x585FC4u;
label_585fc4:
    // 0x585fc4: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x585fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_585fc8:
    // 0x585fc8: 0x38c3002b  xori        $v1, $a2, 0x2B
    ctx->pc = 0x585fc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)43);
    // 0x585fcc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x585fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x585FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585FD0u;
        // 0x585fd4: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585FD8u;
    // 0x585fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x585fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x585fdc: 0x24a3ffbb  addiu       $v1, $a1, -0x45
    ctx->pc = 0x585fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967227));
    // 0x585fe0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x585fe0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x585fe4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x585FE4u;
    {
        const bool branch_taken_0x585fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x585FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585FE4u;
        // 0x585fe8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585fe4) {
            ctx->pc = 0x586058u;
            goto label_586058;
        }
    }
    ctx->pc = 0x585FECu;
    // 0x585fec: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x585fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x585ff0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x585ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x585ff4: 0x24428230  addiu       $v0, $v0, -0x7DD0
    ctx->pc = 0x585ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935088));
    // 0x585ff8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x585ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x585ffc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x585ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x586000: 0x800008  jr          $a0
    ctx->pc = 0x586000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x586008u: goto label_586008;
            case 0x58601Cu: goto label_58601c;
            case 0x586030u: goto label_586030;
            case 0x586044u: goto label_586044;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586000u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x586008u;
label_586008:
    // 0x586008: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x586008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x58600c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x58600cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x586010: 0x24630c38  addiu       $v1, $v1, 0xC38
    ctx->pc = 0x586010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3128));
    // 0x586014: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x586014u;
    {
        const bool branch_taken_0x586014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586014u;
        // 0x586018: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x586014) {
            ctx->pc = 0x586068u;
            goto label_586068;
        }
    }
    ctx->pc = 0x58601Cu;
label_58601c:
    // 0x58601c: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x58601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x586020: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x586020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x586024: 0x24632238  addiu       $v1, $v1, 0x2238
    ctx->pc = 0x586024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8760));
    // 0x586028: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x586028u;
    {
        const bool branch_taken_0x586028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586028u;
        // 0x58602c: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x586028) {
            ctx->pc = 0x586068u;
            goto label_586068;
        }
    }
    ctx->pc = 0x586030u;
label_586030:
    // 0x586030: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x586030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x586034: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x586034u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x586038: 0x246316b8  addiu       $v1, $v1, 0x16B8
    ctx->pc = 0x586038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5816));
    // 0x58603c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x58603Cu;
    {
        const bool branch_taken_0x58603c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58603Cu;
        // 0x586040: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58603c) {
            ctx->pc = 0x586068u;
            goto label_586068;
        }
    }
    ctx->pc = 0x586044u;
label_586044:
    // 0x586044: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x586044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x586048: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x586048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x58604c: 0x246319b8  addiu       $v1, $v1, 0x19B8
    ctx->pc = 0x58604cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6584));
    // 0x586050: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x586050u;
    {
        const bool branch_taken_0x586050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586050u;
        // 0x586054: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x586050) {
            ctx->pc = 0x586068u;
            goto label_586068;
        }
    }
    ctx->pc = 0x586058u;
label_586058:
    // 0x586058: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x586058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x58605c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x58605cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x586060: 0x24631cb8  addiu       $v1, $v1, 0x1CB8
    ctx->pc = 0x586060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7352));
    // 0x586064: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x586064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_586068:
    // 0x586068: 0xaf8294ac  sw          $v0, -0x6B54($gp)
    ctx->pc = 0x586068u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939820), GPR_U32(ctx, 2));
    // 0x58606c: 0xc161742  jal         func_585D08
    ctx->pc = 0x58606Cu;
    SET_GPR_U32(ctx, 31, 0x586074u);
    ctx->pc = 0x586070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58606Cu;
    // 0x586070: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585D08u, 0x58606Cu, 0x586074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586074u;
label_586074:
    // 0x586074: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x586074u;
    {
        const bool branch_taken_0x586074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x586078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586074u;
        // 0x586078: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586074) {
            ctx->pc = 0x586080u;
            goto label_586080;
        }
    }
    ctx->pc = 0x58607Cu;
    // 0x58607c: 0xaf8294a8  sw          $v0, -0x6B58($gp)
    ctx->pc = 0x58607cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939816), GPR_U32(ctx, 2));
label_586080:
    // 0x586080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586084: 0x3e00008  jr          $ra
    ctx->pc = 0x586084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586084u;
        // 0x586088: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58608Cu;
    // 0x58608c: 0x0  nop
    ctx->pc = 0x58608cu;
    // NOP
    // 0x586090: 0x24a2ffb6  addiu       $v0, $a1, -0x4A
    ctx->pc = 0x586090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967222));
    // 0x586094: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x586094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x586098: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x586098u;
    {
        const bool branch_taken_0x586098 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586098u;
        // 0x58609c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586098) {
            ctx->pc = 0x5860B0u;
            goto label_5860b0;
        }
    }
    ctx->pc = 0x5860A0u;
    // 0x5860a0: 0x24a2ff6b  addiu       $v0, $a1, -0x95
    ctx->pc = 0x5860a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967147));
    // 0x5860a4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5860a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5860a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5860A8u;
    {
        const bool branch_taken_0x5860a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5860ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5860A8u;
        // 0x5860ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5860a8) {
            ctx->pc = 0x5860B4u;
            goto label_5860b4;
        }
    }
    ctx->pc = 0x5860B0u;
label_5860b0:
    // 0x5860b0: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x5860b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
label_5860b4:
    // 0x5860b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5860B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5860B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5860BCu;
    // 0x5860bc: 0x0  nop
    ctx->pc = 0x5860bcu;
    // NOP
}
