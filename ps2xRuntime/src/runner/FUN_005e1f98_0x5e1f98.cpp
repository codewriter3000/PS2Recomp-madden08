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

// Function: FUN_005e1f98
// Address: 0x5e1f98 - 0x5e2150
void FUN_005e1f98_0x5e1f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1f98_0x5e1f98");
#endif

    switch (ctx->pc) {
        case 0x5e1fc8u: goto label_5e1fc8;
        case 0x5e1fdcu: goto label_5e1fdc;
        case 0x5e1ff8u: goto label_5e1ff8;
        case 0x5e207cu: goto label_5e207c;
        case 0x5e208cu: goto label_5e208c;
        case 0x5e20a4u: goto label_5e20a4;
        case 0x5e20dcu: goto label_5e20dc;
        case 0x5e20f8u: goto label_5e20f8;
        case 0x5e2114u: goto label_5e2114;
        case 0x5e2130u: goto label_5e2130;
        default: break;
    }

    ctx->pc = 0x5e1f98u;

    // 0x5e1f98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5e1f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5e1f9c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5e1f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5e1fa0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5e1fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5e1fa4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5e1fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fa8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5e1fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5e1fac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5e1facu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5e1fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5e1fb4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5e1fb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5e1fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5e1fbc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e1fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e1fc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5E1FC0u;
    SET_GPR_U32(ctx, 31, 0x5E1FC8u);
    ctx->pc = 0x5E1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1FC0u;
    // 0x5e1fc4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5E1FC0u, 0x5E1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1FC8u;
label_5e1fc8:
    // 0x5e1fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e1fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e1fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e1fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fd4: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x5E1FD4u;
    SET_GPR_U32(ctx, 31, 0x5E1FDCu);
    ctx->pc = 0x5E1FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1FD4u;
    // 0x5e1fd8: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x5E1FD4u, 0x5E1FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1FDCu;
label_5e1fdc:
    // 0x5e1fdc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5e1fdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e1fe0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E1FE0u;
    {
        const bool branch_taken_0x5e1fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1FE0u;
        // 0x5e1fe4: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1fe0) {
            ctx->pc = 0x5E1FF0u;
            goto label_5e1ff0;
        }
    }
    ctx->pc = 0x5E1FE8u;
    // 0x5e1fe8: 0x54620052  bnel        $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x5E1FE8u;
    {
        const bool branch_taken_0x5e1fe8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e1fe8) {
            ctx->pc = 0x5E1FECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E1FE8u;
            // 0x5e1fec: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E2134u;
            goto label_5e2134;
        }
    }
    ctx->pc = 0x5E1FF0u;
label_5e1ff0:
    // 0x5e1ff0: 0xc155f78  jal         func_557DE0
    ctx->pc = 0x5E1FF0u;
    SET_GPR_U32(ctx, 31, 0x5E1FF8u);
    ctx->pc = 0x557DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557DE0u, 0x5E1FF0u, 0x5E1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1FF8u;
label_5e1ff8:
    // 0x5e1ff8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5E1FF8u;
    {
        const bool branch_taken_0x5e1ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E1FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1FF8u;
        // 0x5e1ffc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e1ff8) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2000u;
    // 0x5e2000: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e2000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e2004: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E2004u;
    {
        const bool branch_taken_0x5e2004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2004u;
        // 0x5e2008: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2004) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E200Cu;
    // 0x5e200c: 0x1202001c  beq         $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E200Cu;
    {
        const bool branch_taken_0x5e200c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E200Cu;
        // 0x5e2010: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e200c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2014u;
    // 0x5e2014: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5E2014u;
    {
        const bool branch_taken_0x5e2014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2014u;
        // 0x5e2018: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2014) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E201Cu;
    // 0x5e201c: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E201Cu;
    {
        const bool branch_taken_0x5e201c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E201Cu;
        // 0x5e2020: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e201c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2024u;
    // 0x5e2024: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5E2024u;
    {
        const bool branch_taken_0x5e2024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2024u;
        // 0x5e2028: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2024) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E202Cu;
    // 0x5e202c: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5E202Cu;
    {
        const bool branch_taken_0x5e202c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E202Cu;
        // 0x5e2030: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e202c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2034u;
    // 0x5e2034: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E2034u;
    {
        const bool branch_taken_0x5e2034 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2034u;
        // 0x5e2038: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2034) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E203Cu;
    // 0x5e203c: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E203Cu;
    {
        const bool branch_taken_0x5e203c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E203Cu;
        // 0x5e2040: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e203c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2044u;
    // 0x5e2044: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E2044u;
    {
        const bool branch_taken_0x5e2044 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2044u;
        // 0x5e2048: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2044) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E204Cu;
    // 0x5e204c: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E204Cu;
    {
        const bool branch_taken_0x5e204c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E204Cu;
        // 0x5e2050: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e204c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2054u;
    // 0x5e2054: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E2054u;
    {
        const bool branch_taken_0x5e2054 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2054u;
        // 0x5e2058: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2054) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E205Cu;
    // 0x5e205c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E205Cu;
    {
        const bool branch_taken_0x5e205c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E205Cu;
        // 0x5e2060: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e205c) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E2064u;
    // 0x5e2064: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E2064u;
    {
        const bool branch_taken_0x5e2064 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E2068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2064u;
        // 0x5e2068: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e2064) {
            ctx->pc = 0x5E2080u;
            goto label_5e2080;
        }
    }
    ctx->pc = 0x5E206Cu;
    // 0x5e206c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e206cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2070: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e2070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2074: 0xc1787a0  jal         func_5E1E80
    ctx->pc = 0x5E2074u;
    SET_GPR_U32(ctx, 31, 0x5E207Cu);
    ctx->pc = 0x5E2078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2074u;
    // 0x5e2078: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1E80u, 0x5E2074u, 0x5E207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E207Cu;
label_5e207c:
    // 0x5e207c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5e2080:
    // 0x5e2080: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e2080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2084: 0xc190082  jal         func_640208
    ctx->pc = 0x5E2084u;
    SET_GPR_U32(ctx, 31, 0x5E208Cu);
    ctx->pc = 0x5E2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2084u;
    // 0x5e2088: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640208u, 0x5E2084u, 0x5E208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E208Cu;
label_5e208c:
    // 0x5e208c: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5E208Cu;
    {
        const bool branch_taken_0x5e208c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E208Cu;
        // 0x5e2090: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e208c) {
            ctx->pc = 0x5E2134u;
            goto label_5e2134;
        }
    }
    ctx->pc = 0x5E2094u;
    // 0x5e2094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e2094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2098: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e2098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e209c: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x5E209Cu;
    SET_GPR_U32(ctx, 31, 0x5E20A4u);
    ctx->pc = 0x5E20A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E209Cu;
    // 0x5e20a0: 0x27a60024  addiu       $a2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x5E209Cu, 0x5E20A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E20A4u;
label_5e20a4:
    // 0x5e20a4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5E20A4u;
    {
        const bool branch_taken_0x5e20a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E20A4u;
        // 0x5e20a8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e20a4) {
            ctx->pc = 0x5E2134u;
            goto label_5e2134;
        }
    }
    ctx->pc = 0x5E20ACu;
    // 0x5e20ac: 0x8faa0020  lw          $t2, 0x20($sp)
    ctx->pc = 0x5e20acu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e20b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e20b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20b4: 0x8fab0024  lw          $t3, 0x24($sp)
    ctx->pc = 0x5e20b4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e20b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e20b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5e20bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5e20c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e20c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x5e20c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x5e20c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e20c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5e20ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5e20d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5e20d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20d4: 0xc17863e  jal         func_5E18F8
    ctx->pc = 0x5E20D4u;
    SET_GPR_U32(ctx, 31, 0x5E20DCu);
    ctx->pc = 0x5E20D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E20D4u;
    // 0x5e20d8: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E18F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E18F8u, 0x5E20D4u, 0x5E20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E20DCu;
label_5e20dc:
    // 0x5e20dc: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x5e20dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e20e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e20e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20e4: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x5e20e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e20e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e20e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e20ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e20f0: 0xc11ca36  jal         func_4728D8
    ctx->pc = 0x5E20F0u;
    SET_GPR_U32(ctx, 31, 0x5E20F8u);
    ctx->pc = 0x5E20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E20F0u;
    // 0x5e20f4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4728D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728D8u, 0x5E20F0u, 0x5E20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E20F8u;
label_5e20f8:
    // 0x5e20f8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x5e20f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e20fc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e20fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2100: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x5e2100u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e2104: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e2104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2108: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e2108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e210c: 0xc11d3ba  jal         func_474EE8
    ctx->pc = 0x5E210Cu;
    SET_GPR_U32(ctx, 31, 0x5E2114u);
    ctx->pc = 0x5E2110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E210Cu;
    // 0x5e2110: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474EE8u, 0x5E210Cu, 0x5E2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2114u;
label_5e2114:
    // 0x5e2114: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x5e2114u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e2118: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5e2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e211c: 0x8fa90024  lw          $t1, 0x24($sp)
    ctx->pc = 0x5e211cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x5e2120: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5e2120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2124: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5e2124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e2128: 0xc1bdeb0  jal         func_6F7AC0
    ctx->pc = 0x5E2128u;
    SET_GPR_U32(ctx, 31, 0x5E2130u);
    ctx->pc = 0x5E212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E2128u;
    // 0x5e212c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F7AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7AC0u, 0x5E2128u, 0x5E2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E2130u;
label_5e2130:
    // 0x5e2130: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5e2130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5e2134:
    // 0x5e2134: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5e2134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e2138: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5e2138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e213c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5e213cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e2140: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5e2140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e2144: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e2144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e2148: 0x3e00008  jr          $ra
    ctx->pc = 0x5E2148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E2148u;
        // 0x5e214c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E2148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E2150u;
}
