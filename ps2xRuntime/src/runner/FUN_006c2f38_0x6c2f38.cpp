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

// Function: FUN_006c2f38
// Address: 0x6c2f38 - 0x6c30d8
void FUN_006c2f38_0x6c2f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c2f38_0x6c2f38");
#endif

    switch (ctx->pc) {
        case 0x6c2fa4u: goto label_6c2fa4;
        case 0x6c3038u: goto label_6c3038;
        case 0x6c3050u: goto label_6c3050;
        default: break;
    }

    ctx->pc = 0x6c2f38u;

    // 0x6c2f38: 0x2c820007  sltiu       $v0, $a0, 0x7
    ctx->pc = 0x6c2f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6c2f3c: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x6C2F3Cu;
    {
        const bool branch_taken_0x6c2f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F3Cu;
        // 0x6c2f40: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2f3c) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C2F44u;
    // 0x6c2f44: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c2f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c2f48: 0x24426180  addiu       $v0, $v0, 0x6180
    ctx->pc = 0x6c2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24960));
    // 0x6c2f4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c2f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c2f50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c2f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c2f54: 0x800008  jr          $a0
    ctx->pc = 0x6C2F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C2F5Cu: goto label_6c2f5c;
            case 0x6C2FE4u: goto label_6c2fe4;
            case 0x6C3060u: goto label_6c3060;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2F54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C2F5Cu;
label_6c2f5c:
    // 0x6c2f5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2f60: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6C2F60u;
    {
        const bool branch_taken_0x6c2f60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F60u;
        // 0x6c2f64: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2f60) {
            ctx->pc = 0x6C2FB4u;
            goto label_6c2fb4;
        }
    }
    ctx->pc = 0x6C2F68u;
    // 0x6c2f68: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2F68u;
    {
        const bool branch_taken_0x6c2f68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2f68) {
            ctx->pc = 0x6C2F6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2F68u;
            // 0x6c2f6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2F80u;
            goto label_6c2f80;
        }
    }
    ctx->pc = 0x6C2F70u;
    // 0x6c2f70: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2F70u;
    {
        const bool branch_taken_0x6c2f70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2f70) {
            ctx->pc = 0x6C2F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2F70u;
            // 0x6c2f74: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2F98u;
            goto label_6c2f98;
        }
    }
    ctx->pc = 0x6C2F78u;
    // 0x6c2f78: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6C2F78u;
    {
        const bool branch_taken_0x6c2f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2f78) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C2F80u;
label_6c2f80:
    // 0x6c2f80: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6C2F80u;
    {
        const bool branch_taken_0x6c2f80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F80u;
        // 0x6c2f84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2f80) {
            ctx->pc = 0x6C2FCCu;
            goto label_6c2fcc;
        }
    }
    ctx->pc = 0x6C2F88u;
    // 0x6c2f88: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2F88u;
    {
        const bool branch_taken_0x6c2f88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c2f88) {
            ctx->pc = 0x6C2F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2F88u;
            // 0x6c2f8c: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C2FA0u;
            goto label_6c2fa0;
        }
    }
    ctx->pc = 0x6C2F90u;
    // 0x6c2f90: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x6C2F90u;
    {
        const bool branch_taken_0x6c2f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2f90) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C2F98u;
label_6c2f98:
    // 0x6c2f98: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6C2F98u;
    {
        const bool branch_taken_0x6c2f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2F98u;
        // 0x6c2f9c: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2f98) {
            ctx->pc = 0x6C30A0u;
            goto label_6c30a0;
        }
    }
    ctx->pc = 0x6C2FA0u;
label_6c2fa0:
    // 0x6c2fa0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6c2fa4:
    // 0x6c2fa4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2fa8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6c2fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c2fac: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2FACu;
        // 0x6c2fb0: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2FB4u;
label_6c2fb4:
    // 0x6c2fb4: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x6c2fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x6c2fb8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6c2fbc: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2fc0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6c2fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6c2fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2FC4u;
        // 0x6c2fc8: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2FCCu;
label_6c2fcc:
    // 0x6c2fcc: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x6c2fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x6c2fd0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6c2fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6c2fd4: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c2fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c2fd8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6c2fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6c2fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x6C2FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C2FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2FDCu;
        // 0x6c2fe0: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C2FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C2FE4u;
label_6c2fe4:
    // 0x6c2fe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c2fe8: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6C2FE8u;
    {
        const bool branch_taken_0x6c2fe8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C2FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C2FE8u;
        // 0x6c2fec: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c2fe8) {
            ctx->pc = 0x6C3030u;
            goto label_6c3030;
        }
    }
    ctx->pc = 0x6C2FF0u;
    // 0x6c2ff0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C2FF0u;
    {
        const bool branch_taken_0x6c2ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2ff0) {
            ctx->pc = 0x6C2FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2FF0u;
            // 0x6c2ff4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3008u;
            goto label_6c3008;
        }
    }
    ctx->pc = 0x6C2FF8u;
    // 0x6c2ff8: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C2FF8u;
    {
        const bool branch_taken_0x6c2ff8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c2ff8) {
            ctx->pc = 0x6C2FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C2FF8u;
            // 0x6c2ffc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3020u;
            goto label_6c3020;
        }
    }
    ctx->pc = 0x6C3000u;
    // 0x6c3000: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x6C3000u;
    {
        const bool branch_taken_0x6c3000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c3000) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C3008u;
label_6c3008:
    // 0x6c3008: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6C3008u;
    {
        const bool branch_taken_0x6c3008 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3008u;
        // 0x6c300c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3008) {
            ctx->pc = 0x6C3048u;
            goto label_6c3048;
        }
    }
    ctx->pc = 0x6C3010u;
    // 0x6c3010: 0x50a20005  beql        $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C3010u;
    {
        const bool branch_taken_0x6c3010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c3010) {
            ctx->pc = 0x6C3014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C3010u;
            // 0x6c3014: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3028u;
            goto label_6c3028;
        }
    }
    ctx->pc = 0x6C3018u;
    // 0x6c3018: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6C3018u;
    {
        const bool branch_taken_0x6c3018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c3018) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C3020u;
label_6c3020:
    // 0x6c3020: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C3020u;
    {
        const bool branch_taken_0x6c3020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3020u;
        // 0x6c3024: 0x2403009f  addiu       $v1, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3020) {
            ctx->pc = 0x6C30A0u;
            goto label_6c30a0;
        }
    }
    ctx->pc = 0x6C3028u;
label_6c3028:
    // 0x6c3028: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x6C3028u;
    {
        const bool branch_taken_0x6c3028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3028u;
        // 0x6c302c: 0x2403009f  addiu       $v1, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3028) {
            ctx->pc = 0x6C2FA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2fa4;
        }
    }
    ctx->pc = 0x6C3030u;
label_6c3030:
    // 0x6c3030: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x6c3030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x6c3034: 0x2403005f  addiu       $v1, $zero, 0x5F
    ctx->pc = 0x6c3034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
label_6c3038:
    // 0x6c3038: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c3038u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c303c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6c303cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6c3040: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3040u;
        // 0x6c3044: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3048u;
label_6c3048:
    // 0x6c3048: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x6c3048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6c304c: 0x2403009f  addiu       $v1, $zero, 0x9F
    ctx->pc = 0x6c304cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
label_6c3050:
    // 0x6c3050: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c3050u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c3054: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6c3054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6c3058: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3058u;
        // 0x6c305c: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3060u;
label_6c3060:
    // 0x6c3060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c3060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c3064: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6C3064u;
    {
        const bool branch_taken_0x6c3064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3064u;
        // 0x6c3068: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3064) {
            ctx->pc = 0x6C30B4u;
            goto label_6c30b4;
        }
    }
    ctx->pc = 0x6C306Cu;
    // 0x6c306c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C306Cu;
    {
        const bool branch_taken_0x6c306c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c306c) {
            ctx->pc = 0x6C3070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C306Cu;
            // 0x6c3070: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C3084u;
            goto label_6c3084;
        }
    }
    ctx->pc = 0x6C3074u;
    // 0x6c3074: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C3074u;
    {
        const bool branch_taken_0x6c3074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c3074) {
            ctx->pc = 0x6C3078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C3074u;
            // 0x6c3078: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C309Cu;
            goto label_6c309c;
        }
    }
    ctx->pc = 0x6C307Cu;
    // 0x6c307c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C307Cu;
    {
        const bool branch_taken_0x6c307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c307c) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C3084u;
label_6c3084:
    // 0x6c3084: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6C3084u;
    {
        const bool branch_taken_0x6c3084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3084u;
        // 0x6c3088: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3084) {
            ctx->pc = 0x6C30C0u;
            goto label_6c30c0;
        }
    }
    ctx->pc = 0x6C308Cu;
    // 0x6c308c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C308Cu;
    {
        const bool branch_taken_0x6c308c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x6c308c) {
            ctx->pc = 0x6C3090u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C308Cu;
            // 0x6c3090: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C30ACu;
            goto label_6c30ac;
        }
    }
    ctx->pc = 0x6C3094u;
    // 0x6c3094: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6C3094u;
    {
        const bool branch_taken_0x6c3094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c3094) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C309Cu;
label_6c309c:
    // 0x6c309c: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x6c309cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
label_6c30a0:
    // 0x6c30a0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x6c30a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x6c30a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6C30A4u;
    {
        const bool branch_taken_0x6c30a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C30A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30A4u;
        // 0x6c30a8: 0xace30000  sw          $v1, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c30a4) {
            ctx->pc = 0x6C30CCu;
            goto label_6c30cc;
        }
    }
    ctx->pc = 0x6C30ACu;
label_6c30ac:
    // 0x6c30ac: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x6C30ACu;
    {
        const bool branch_taken_0x6c30ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C30B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30ACu;
        // 0x6c30b0: 0x2403007f  addiu       $v1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c30ac) {
            ctx->pc = 0x6C2FA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c2fa4;
        }
    }
    ctx->pc = 0x6C30B4u;
label_6c30b4:
    // 0x6c30b4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x6c30b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6c30b8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x6C30B8u;
    {
        const bool branch_taken_0x6c30b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C30BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30B8u;
        // 0x6c30bc: 0x2403004f  addiu       $v1, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c30b8) {
            ctx->pc = 0x6C3038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c3038;
        }
    }
    ctx->pc = 0x6C30C0u;
label_6c30c0:
    // 0x6c30c0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x6c30c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x6c30c4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x6C30C4u;
    {
        const bool branch_taken_0x6c30c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C30C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30C4u;
        // 0x6c30c8: 0x2403007f  addiu       $v1, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c30c4) {
            ctx->pc = 0x6C3050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c3050;
        }
    }
    ctx->pc = 0x6C30CCu;
label_6c30cc:
    // 0x6c30cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c30ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c30d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C30D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C30D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C30D0u;
        // 0x6c30d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C30D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C30D8u;
}
