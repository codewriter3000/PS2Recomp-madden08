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

// Function: FUN_0039a160
// Address: 0x39a160 - 0x39a1b4
void FUN_0039a160_0x39a160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a160_0x39a160");
#endif

    switch (ctx->pc) {
        case 0x39a160u: goto label_39a160;
        case 0x39a164u: goto label_39a164;
        case 0x39a168u: goto label_39a168;
        case 0x39a16cu: goto label_39a16c;
        case 0x39a170u: goto label_39a170;
        case 0x39a174u: goto label_39a174;
        case 0x39a178u: goto label_39a178;
        case 0x39a17cu: goto label_39a17c;
        case 0x39a180u: goto label_39a180;
        case 0x39a184u: goto label_39a184;
        case 0x39a188u: goto label_39a188;
        case 0x39a18cu: goto label_39a18c;
        case 0x39a190u: goto label_39a190;
        case 0x39a194u: goto label_39a194;
        case 0x39a198u: goto label_39a198;
        case 0x39a19cu: goto label_39a19c;
        case 0x39a1a0u: goto label_39a1a0;
        case 0x39a1a4u: goto label_39a1a4;
        case 0x39a1a8u: goto label_39a1a8;
        case 0x39a1acu: goto label_39a1ac;
        case 0x39a1b0u: goto label_39a1b0;
        default: break;
    }

    ctx->pc = 0x39a160u;

label_39a160:
    // 0x39a160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39a160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39a164:
    // 0x39a164: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a168:
    // 0x39a168: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39a16c:
    if (ctx->pc == 0x39A16Cu) {
        ctx->pc = 0x39A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A168u;
        // 0x39a16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A170u;
        goto label_39a170;
    }
    ctx->pc = 0x39A168u;
    {
        const bool branch_taken_0x39a168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A168u;
        // 0x39a16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a168) {
            ctx->pc = 0x39A1A0u;
            goto label_39a1a0;
        }
    }
    ctx->pc = 0x39A170u;
label_39a170:
    // 0x39a170: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a174:
    // 0x39a174: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a178:
    // 0x39a178: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x39a178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a17c:
    // 0x39a17c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39a17cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a180:
    // 0x39a180: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x39a180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_39a184:
    // 0x39a184: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x39a184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_39a188:
    // 0x39a188: 0x40f809  jalr        $v0
label_39a18c:
    if (ctx->pc == 0x39A18Cu) {
        ctx->pc = 0x39A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A188u;
        // 0x39a18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A190u;
        goto label_39a190;
    }
    ctx->pc = 0x39A188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A190u);
        ctx->pc = 0x39A18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A188u;
        // 0x39a18c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A188u, 0x39A190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A190u;
label_39a190:
    // 0x39a190: 0xc0e9506  jal         func_3A5418
label_39a194:
    if (ctx->pc == 0x39A194u) {
        ctx->pc = 0x39A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A190u;
        // 0x39a194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A198u;
        goto label_39a198;
    }
    ctx->pc = 0x39A190u;
    SET_GPR_U32(ctx, 31, 0x39A198u);
    ctx->pc = 0x39A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A190u;
    // 0x39a194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x39A190u, 0x39A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A198u;
label_39a198:
    // 0x39a198: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a19c:
    if (ctx->pc == 0x39A19Cu) {
        ctx->pc = 0x39A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A198u;
        // 0x39a19c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1A0u;
        goto label_39a1a0;
    }
    ctx->pc = 0x39A198u;
    {
        const bool branch_taken_0x39a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A198u;
        // 0x39a19c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a198) {
            ctx->pc = 0x39A1ACu;
            goto label_39a1ac;
        }
    }
    ctx->pc = 0x39A1A0u;
label_39a1a0:
    // 0x39a1a0: 0xc0e94f0  jal         func_3A53C0
label_39a1a4:
    if (ctx->pc == 0x39A1A4u) {
        ctx->pc = 0x39A1A8u;
        goto label_39a1a8;
    }
    ctx->pc = 0x39A1A0u;
    SET_GPR_U32(ctx, 31, 0x39A1A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A1A0u, 0x39A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A1A8u;
label_39a1a8:
    // 0x39a1a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a1ac:
    // 0x39a1ac: 0x3e00008  jr          $ra
label_39a1b0:
    if (ctx->pc == 0x39A1B0u) {
        ctx->pc = 0x39A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1ACu;
        // 0x39a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A1B4u;
        goto label_fallthrough_0x39a1ac;
    }
    ctx->pc = 0x39A1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A1ACu;
        // 0x39a1b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a1ac:
    ctx->pc = 0x39A1B4u;
}
