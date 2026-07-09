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

// Function: FUN_005622a8
// Address: 0x5622a8 - 0x562360
void FUN_005622a8_0x5622a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005622a8_0x5622a8");
#endif

    switch (ctx->pc) {
        case 0x5622d4u: goto label_5622d4;
        case 0x5622e4u: goto label_5622e4;
        case 0x5622f4u: goto label_5622f4;
        case 0x562324u: goto label_562324;
        case 0x562334u: goto label_562334;
        default: break;
    }

    ctx->pc = 0x5622a8u;

    // 0x5622a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5622a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5622ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5622acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5622b0: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x5622b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5622b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5622b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5622b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5622b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5622bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5622bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5622c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5622c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5622c4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5622C4u;
    {
        const bool branch_taken_0x5622c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5622C4u;
        // 0x5622c8: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5622c4) {
            ctx->pc = 0x56231Cu;
            goto label_56231c;
        }
    }
    ctx->pc = 0x5622CCu;
    // 0x5622cc: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x5622CCu;
    SET_GPR_U32(ctx, 31, 0x5622D4u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x5622CCu, 0x5622D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5622D4u;
label_5622d4:
    // 0x5622d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5622D4u;
    {
        const bool branch_taken_0x5622d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5622d4) {
            ctx->pc = 0x56231Cu;
            goto label_56231c;
        }
    }
    ctx->pc = 0x5622DCu;
    // 0x5622dc: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x5622DCu;
    SET_GPR_U32(ctx, 31, 0x5622E4u);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x5622DCu, 0x5622E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5622E4u;
label_5622e4:
    // 0x5622e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5622E4u;
    {
        const bool branch_taken_0x5622e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5622e4) {
            ctx->pc = 0x56231Cu;
            goto label_56231c;
        }
    }
    ctx->pc = 0x5622ECu;
    // 0x5622ec: 0xc1c5800  jal         func_716000
    ctx->pc = 0x5622ECu;
    SET_GPR_U32(ctx, 31, 0x5622F4u);
    ctx->pc = 0x5622F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5622ECu;
    // 0x5622f0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x5622ECu, 0x5622F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5622F4u;
label_5622f4:
    // 0x5622f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5622F4u;
    {
        const bool branch_taken_0x5622f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5622F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5622F4u;
        // 0x5622f8: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5622f4) {
            ctx->pc = 0x56230Cu;
            goto label_56230c;
        }
    }
    ctx->pc = 0x5622FCu;
    // 0x5622fc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5622fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x562300: 0x2c4200b5  sltiu       $v0, $v0, 0xB5
    ctx->pc = 0x562300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)181) ? 1 : 0);
    // 0x562304: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x562304u;
    {
        const bool branch_taken_0x562304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x562304) {
            ctx->pc = 0x562308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562304u;
            // 0x562308: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x562348u;
            goto label_562348;
        }
    }
    ctx->pc = 0x56230Cu;
label_56230c:
    // 0x56230c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56230Cu;
    {
        const bool branch_taken_0x56230c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x56230c) {
            ctx->pc = 0x56231Cu;
            goto label_56231c;
        }
    }
    ctx->pc = 0x562314u;
    // 0x562314: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x562314u;
    {
        const bool branch_taken_0x562314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562314u;
        // 0x562318: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562314) {
            ctx->pc = 0x562348u;
            goto label_562348;
        }
    }
    ctx->pc = 0x56231Cu;
label_56231c:
    // 0x56231c: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x56231Cu;
    SET_GPR_U32(ctx, 31, 0x562324u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x56231Cu, 0x562324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562324u;
label_562324:
    // 0x562324: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x562324u;
    {
        const bool branch_taken_0x562324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x562324) {
            ctx->pc = 0x562328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562324u;
            // 0x562328: 0x2e300001  sltiu       $s0, $s1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x562348u;
            goto label_562348;
        }
    }
    ctx->pc = 0x56232Cu;
    // 0x56232c: 0xc1c8b02  jal         func_722C08
    ctx->pc = 0x56232Cu;
    SET_GPR_U32(ctx, 31, 0x562334u);
    ctx->pc = 0x722C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C08u, 0x56232Cu, 0x562334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562334u;
label_562334:
    // 0x562334: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x562334u;
    {
        const bool branch_taken_0x562334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562334u;
        // 0x562338: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562334) {
            ctx->pc = 0x562344u;
            goto label_562344;
        }
    }
    ctx->pc = 0x56233Cu;
    // 0x56233c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56233Cu;
    {
        const bool branch_taken_0x56233c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56233Cu;
        // 0x562340: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56233c) {
            ctx->pc = 0x56234Cu;
            goto label_56234c;
        }
    }
    ctx->pc = 0x562344u;
label_562344:
    // 0x562344: 0x2e300001  sltiu       $s0, $s1, 0x1
    ctx->pc = 0x562344u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_562348:
    // 0x562348: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x562348u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_56234c:
    // 0x56234c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56234cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x562350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x562354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562358: 0x3e00008  jr          $ra
    ctx->pc = 0x562358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562358u;
        // 0x56235c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562360u;
}
