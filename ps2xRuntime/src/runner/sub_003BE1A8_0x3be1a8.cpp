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

// Function: sub_003BE1A8
// Address: 0x3be1a8 - 0x3be280
void sub_003BE1A8_0x3be1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BE1A8_0x3be1a8");
#endif

    switch (ctx->pc) {
        case 0x3be1e0u: goto label_3be1e0;
        case 0x3be228u: goto label_3be228;
        case 0x3be230u: goto label_3be230;
        case 0x3be244u: goto label_3be244;
        case 0x3be24cu: goto label_3be24c;
        case 0x3be258u: goto label_3be258;
        case 0x3be268u: goto label_3be268;
        default: break;
    }

    ctx->pc = 0x3be1a8u;

    // 0x3be1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE1A8u;
        // 0x3be1ac: 0x8f82494c  lw          $v0, 0x494C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18764)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE1B0u;
    // 0x3be1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3be1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3be1b4: 0x28a50006  slti        $a1, $a1, 0x6
    ctx->pc = 0x3be1b4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be1b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3be1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3be1bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be1c0: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3BE1C0u;
    {
        const bool branch_taken_0x3be1c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE1C0u;
        // 0x3be1c4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be1c0) {
            ctx->pc = 0x3BE1E4u;
            goto label_3be1e4;
        }
    }
    ctx->pc = 0x3BE1C8u;
    // 0x3be1c8: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x3be1c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be1cc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BE1CCu;
    {
        const bool branch_taken_0x3be1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3be1cc) {
            ctx->pc = 0x3BE1D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BE1CCu;
            // 0x3be1d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BE1E8u;
            goto label_3be1e8;
        }
    }
    ctx->pc = 0x3BE1D4u;
    // 0x3be1d4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3be1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3be1d8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BE1D8u;
    SET_GPR_U32(ctx, 31, 0x3BE1E0u);
    ctx->pc = 0x3BE1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE1D8u;
    // 0x3be1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BE1D8u, 0x3BE1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE1E0u;
label_3be1e0:
    // 0x3be1e0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3be1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3be1e4:
    // 0x3be1e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3be1e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3be1e8:
    // 0x3be1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE1ECu;
        // 0x3be1f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE1F4u;
    // 0x3be1f4: 0x0  nop
    ctx->pc = 0x3be1f4u;
    // NOP
    // 0x3be1f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3be1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3be1fc: 0x28a50006  slti        $a1, $a1, 0x6
    ctx->pc = 0x3be1fcu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3be200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3be204: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3be204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3be208: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3be208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be20c: 0x10a00017  beqz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3BE20Cu;
    {
        const bool branch_taken_0x3be20c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BE210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE20Cu;
        // 0x3be210: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be20c) {
            ctx->pc = 0x3BE26Cu;
            goto label_3be26c;
        }
    }
    ctx->pc = 0x3BE214u;
    // 0x3be214: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x3be214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3be218: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3BE218u;
    {
        const bool branch_taken_0x3be218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BE21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE218u;
        // 0x3be21c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3be218) {
            ctx->pc = 0x3BE270u;
            goto label_3be270;
        }
    }
    ctx->pc = 0x3BE220u;
    // 0x3be220: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3BE220u;
    SET_GPR_U32(ctx, 31, 0x3BE228u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BE220u, 0x3BE228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE228u;
label_3be228:
    // 0x3be228: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3BE228u;
    SET_GPR_U32(ctx, 31, 0x3BE230u);
    ctx->pc = 0x3BE22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE228u;
    // 0x3be22c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE228u, 0x3BE230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE230u;
label_3be230:
    // 0x3be230: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be230u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be234: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be238: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be23c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BE23Cu;
    SET_GPR_U32(ctx, 31, 0x3BE244u);
    ctx->pc = 0x3BE240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE23Cu;
    // 0x3be240: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE23Cu, 0x3BE244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE244u;
label_3be244:
    // 0x3be244: 0xc0ef4e8  jal         func_3BD3A0
    ctx->pc = 0x3BE244u;
    SET_GPR_U32(ctx, 31, 0x3BE24Cu);
    ctx->pc = 0x3BE248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE244u;
    // 0x3be248: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BD3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BD3A0u, 0x3BE244u, 0x3BE24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE24Cu;
label_3be24c:
    // 0x3be24c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3be24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be250: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3BE250u;
    SET_GPR_U32(ctx, 31, 0x3BE258u);
    ctx->pc = 0x3BE254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE250u;
    // 0x3be254: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BE250u, 0x3BE258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE258u;
label_3be258:
    // 0x3be258: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3be258u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be25c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3be25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3be260: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BE260u;
    SET_GPR_U32(ctx, 31, 0x3BE268u);
    ctx->pc = 0x3BE264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE260u;
    // 0x3be264: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BE260u, 0x3BE268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE268u;
label_3be268:
    // 0x3be268: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3be268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3be26c:
    // 0x3be26c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3be26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3be270:
    // 0x3be270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3be270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3be274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be278: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE278u;
        // 0x3be27c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE280u;
}
