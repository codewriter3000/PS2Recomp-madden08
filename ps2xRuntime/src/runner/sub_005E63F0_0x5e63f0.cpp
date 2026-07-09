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

// Function: sub_005E63F0
// Address: 0x5e63f0 - 0x5e6490
void sub_005E63F0_0x5e63f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E63F0_0x5e63f0");
#endif

    switch (ctx->pc) {
        case 0x5e643cu: goto label_5e643c;
        case 0x5e6450u: goto label_5e6450;
        case 0x5e6468u: goto label_5e6468;
        case 0x5e647cu: goto label_5e647c;
        default: break;
    }

    ctx->pc = 0x5e63f0u;

    // 0x5e63f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5e63f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5e63f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e63f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e63f8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x5e63f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x5e63fc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5e63fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e6400: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E6400u;
    {
        const bool branch_taken_0x5e6400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6400u;
        // 0x5e6404: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6400) {
            ctx->pc = 0x5E647Cu;
            goto label_5e647c;
        }
    }
    ctx->pc = 0x5E6408u;
    // 0x5e6408: 0x4a0001c  bltz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E6408u;
    {
        const bool branch_taken_0x5e6408 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x5E640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6408u;
        // 0x5e640c: 0x28a20002  slti        $v0, $a1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6408) {
            ctx->pc = 0x5E647Cu;
            goto label_5e647c;
        }
    }
    ctx->pc = 0x5E6410u;
    // 0x5e6410: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E6410u;
    {
        const bool branch_taken_0x5e6410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e6410) {
            ctx->pc = 0x5E6414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6410u;
            // 0x5e6414: 0x3c05746f  lui         $a1, 0x746F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E642Cu;
            goto label_5e642c;
        }
    }
    ctx->pc = 0x5E6418u;
    // 0x5e6418: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5e6418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5e641c: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E641Cu;
    {
        const bool branch_taken_0x5e641c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E641Cu;
        // 0x5e6420: 0x3c05666f  lui         $a1, 0x666F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26223 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e641c) {
            ctx->pc = 0x5E6458u;
            goto label_5e6458;
        }
    }
    ctx->pc = 0x5E6424u;
    // 0x5e6424: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x5E6424u;
    {
        const bool branch_taken_0x5e6424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6424u;
        // 0x5e6428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6424) {
            ctx->pc = 0x5E6480u;
            goto label_5e6480;
        }
    }
    ctx->pc = 0x5E642Cu;
label_5e642c:
    // 0x5e642c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e642cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6430: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e6430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6434: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6434u;
    SET_GPR_U32(ctx, 31, 0x5E643Cu);
    ctx->pc = 0x5E6438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6434u;
    // 0x5e6438: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6434u, 0x5E643Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E643Cu;
label_5e643c:
    // 0x5e643c: 0x3c057464  lui         $a1, 0x7464
    ctx->pc = 0x5e643cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29796 << 16));
    // 0x5e6440: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x5e6440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5e6444: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e6444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6448: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6448u;
    SET_GPR_U32(ctx, 31, 0x5E6450u);
    ctx->pc = 0x5E644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6448u;
    // 0x5e644c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6448u, 0x5E6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6450u;
label_5e6450:
    // 0x5e6450: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5E6450u;
    {
        const bool branch_taken_0x5e6450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6450u;
        // 0x5e6454: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6450) {
            ctx->pc = 0x5E6480u;
            goto label_5e6480;
        }
    }
    ctx->pc = 0x5E6458u;
label_5e6458:
    // 0x5e6458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e6458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e645c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e645cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6460: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6460u;
    SET_GPR_U32(ctx, 31, 0x5E6468u);
    ctx->pc = 0x5E6464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6460u;
    // 0x5e6464: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6460u, 0x5E6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6468u;
label_5e6468:
    // 0x5e6468: 0x3c056664  lui         $a1, 0x6664
    ctx->pc = 0x5e6468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26212 << 16));
    // 0x5e646c: 0x3a040001  xori        $a0, $s0, 0x1
    ctx->pc = 0x5e646cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5e6470: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e6470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6474: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6474u;
    SET_GPR_U32(ctx, 31, 0x5E647Cu);
    ctx->pc = 0x5E6478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6474u;
    // 0x5e6478: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6474u, 0x5E647Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E647Cu;
label_5e647c:
    // 0x5e647c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e647cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5e6480:
    // 0x5e6480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6484: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6484u;
        // 0x5e6488: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E648Cu;
    // 0x5e648c: 0x0  nop
    ctx->pc = 0x5e648cu;
    // NOP
}
