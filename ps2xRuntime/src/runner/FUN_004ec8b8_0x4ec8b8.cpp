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

// Function: FUN_004ec8b8
// Address: 0x4ec8b8 - 0x4ec9b0
void FUN_004ec8b8_0x4ec8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec8b8_0x4ec8b8");
#endif

    switch (ctx->pc) {
        case 0x4ec8fcu: goto label_4ec8fc;
        case 0x4ec90cu: goto label_4ec90c;
        case 0x4ec920u: goto label_4ec920;
        case 0x4ec958u: goto label_4ec958;
        case 0x4ec974u: goto label_4ec974;
        case 0x4ec97cu: goto label_4ec97c;
        case 0x4ec98cu: goto label_4ec98c;
        case 0x4ec998u: goto label_4ec998;
        default: break;
    }

    ctx->pc = 0x4ec8b8u;

    // 0x4ec8b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4ec8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4ec8bc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x4ec8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x4ec8c0: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x4ec8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4ec8c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4ec8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4ec8c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4ec8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4ec8cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4ec8ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec8d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4ec8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4ec8d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ec8d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec8d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec8d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec8dc: 0x90620024  lbu         $v0, 0x24($v1)
    ctx->pc = 0x4ec8dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x4ec8e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EC8E0u;
    {
        const bool branch_taken_0x4ec8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC8E0u;
        // 0x4ec8e4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec8e0) {
            ctx->pc = 0x4EC904u;
            goto label_4ec904;
        }
    }
    ctx->pc = 0x4EC8E8u;
    // 0x4ec8e8: 0x90620014  lbu         $v0, 0x14($v1)
    ctx->pc = 0x4ec8e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4ec8ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EC8ECu;
    {
        const bool branch_taken_0x4ec8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec8ec) {
            ctx->pc = 0x4EC904u;
            goto label_4ec904;
        }
    }
    ctx->pc = 0x4EC8F4u;
    // 0x4ec8f4: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4EC8F4u;
    SET_GPR_U32(ctx, 31, 0x4EC8FCu);
    ctx->pc = 0x4EC8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC8F4u;
    // 0x4ec8f8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4EC8F4u, 0x4EC8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC8FCu;
label_4ec8fc:
    // 0x4ec8fc: 0x511026  xor         $v0, $v0, $s1
    ctx->pc = 0x4ec8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x4ec900: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x4ec900u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4ec904:
    // 0x4ec904: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4EC904u;
    SET_GPR_U32(ctx, 31, 0x4EC90Cu);
    ctx->pc = 0x4EC908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC904u;
    // 0x4ec908: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4EC904u, 0x4EC90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC90Cu;
label_4ec90c:
    // 0x4ec90c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4ec90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ec910: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4EC910u;
    {
        const bool branch_taken_0x4ec910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4ec910) {
            ctx->pc = 0x4EC914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC910u;
            // 0x4ec914: 0x9202001b  lbu         $v0, 0x1B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC934u;
            goto label_4ec934;
        }
    }
    ctx->pc = 0x4EC918u;
    // 0x4ec918: 0xc1521a0  jal         func_548680
    ctx->pc = 0x4EC918u;
    SET_GPR_U32(ctx, 31, 0x4EC920u);
    ctx->pc = 0x548680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548680u, 0x4EC918u, 0x4EC920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC920u;
label_4ec920:
    // 0x4ec920: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EC920u;
    {
        const bool branch_taken_0x4ec920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec920) {
            ctx->pc = 0x4EC924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC920u;
            // 0x4ec924: 0x9202001b  lbu         $v0, 0x1B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC934u;
            goto label_4ec934;
        }
    }
    ctx->pc = 0x4EC928u;
    // 0x4ec928: 0x5240001c  beql        $s2, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4EC928u;
    {
        const bool branch_taken_0x4ec928 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec928) {
            ctx->pc = 0x4EC92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC928u;
            // 0x4ec92c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC99Cu;
            goto label_4ec99c;
        }
    }
    ctx->pc = 0x4EC930u;
    // 0x4ec930: 0x9202001b  lbu         $v0, 0x1B($s0)
    ctx->pc = 0x4ec930u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
label_4ec934:
    // 0x4ec934: 0x50400019  beql        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x4EC934u;
    {
        const bool branch_taken_0x4ec934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ec934) {
            ctx->pc = 0x4EC938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC934u;
            // 0x4ec938: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC99Cu;
            goto label_4ec99c;
        }
    }
    ctx->pc = 0x4EC93Cu;
    // 0x4ec93c: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x4ec93cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4ec940: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4EC940u;
    {
        const bool branch_taken_0x4ec940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec940) {
            ctx->pc = 0x4EC944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC940u;
            // 0x4ec944: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4EC99Cu;
            goto label_4ec99c;
        }
    }
    ctx->pc = 0x4EC948u;
    // 0x4ec948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec94c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ec94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec950: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4EC950u;
    SET_GPR_U32(ctx, 31, 0x4EC958u);
    ctx->pc = 0x4EC954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC950u;
    // 0x4ec954: 0xa2020018  sb          $v0, 0x18($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4EC950u, 0x4EC958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC958u;
label_4ec958:
    // 0x4ec958: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EC958u;
    {
        const bool branch_taken_0x4ec958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC958u;
        // 0x4ec95c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec958) {
            ctx->pc = 0x4EC974u;
            goto label_4ec974;
        }
    }
    ctx->pc = 0x4EC960u;
    // 0x4ec960: 0x2404005d  addiu       $a0, $zero, 0x5D
    ctx->pc = 0x4ec960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x4ec964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ec964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec968: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ec968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec96c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4EC96Cu;
    SET_GPR_U32(ctx, 31, 0x4EC974u);
    ctx->pc = 0x4EC970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC96Cu;
    // 0x4ec970: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4EC96Cu, 0x4EC974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC974u;
label_4ec974:
    // 0x4ec974: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4EC974u;
    SET_GPR_U32(ctx, 31, 0x4EC97Cu);
    ctx->pc = 0x4EC978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC974u;
    // 0x4ec978: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4EC974u, 0x4EC97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC97Cu;
label_4ec97c:
    // 0x4ec97c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4EC97Cu;
    {
        const bool branch_taken_0x4ec97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EC980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC97Cu;
        // 0x4ec980: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec97c) {
            ctx->pc = 0x4EC99Cu;
            goto label_4ec99c;
        }
    }
    ctx->pc = 0x4EC984u;
    // 0x4ec984: 0xc178396  jal         func_5E0E58
    ctx->pc = 0x4EC984u;
    SET_GPR_U32(ctx, 31, 0x4EC98Cu);
    ctx->pc = 0x5E0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0E58u, 0x4EC984u, 0x4EC98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC98Cu;
label_4ec98c:
    // 0x4ec98c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ec98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec990: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4EC990u;
    SET_GPR_U32(ctx, 31, 0x4EC998u);
    ctx->pc = 0x4EC994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC990u;
    // 0x4ec994: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4EC990u, 0x4EC998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC998u;
label_4ec998:
    // 0x4ec998: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4ec998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4ec99c:
    // 0x4ec99c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4ec99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec9a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4ec9a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC9A8u;
        // 0x4ec9ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC9B0u;
}
