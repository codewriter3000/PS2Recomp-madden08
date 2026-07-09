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

// Function: FUN_007eb4e0
// Address: 0x7eb4e0 - 0x7eb5a0
void FUN_007eb4e0_0x7eb4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eb4e0_0x7eb4e0");
#endif

    switch (ctx->pc) {
        case 0x7eb56cu: goto label_7eb56c;
        case 0x7eb588u: goto label_7eb588;
        default: break;
    }

    ctx->pc = 0x7eb4e0u;

    // 0x7eb4e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7eb4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7eb4e4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7eb4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb4e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7eb4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7eb4ec: 0x3c034200  lui         $v1, 0x4200
    ctx->pc = 0x7eb4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16896 << 16));
    // 0x7eb4f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7eb4f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb4f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7eb4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7eb4f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7eb4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7eb4fc: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x7eb4fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7eb500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eb500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eb504: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7eb504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb508: 0xc31824  and         $v1, $a2, $v1
    ctx->pc = 0x7eb508u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x7eb50c: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x7eb50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7eb510: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x7eb510u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7eb514: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x7eb514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x7eb518: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x7eb518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x7eb51c: 0xae090010  sw          $t1, 0x10($s0)
    ctx->pc = 0x7eb51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 9));
    // 0x7eb520: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7eb520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7eb524: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EB524u;
    {
        const bool branch_taken_0x7eb524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB524u;
        // 0x7eb528: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb524) {
            ctx->pc = 0x7EB54Cu;
            goto label_7eb54c;
        }
    }
    ctx->pc = 0x7EB52Cu;
    // 0x7eb52c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x7eb52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x7eb530: 0x61c02  srl         $v1, $a2, 16
    ctx->pc = 0x7eb530u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x7eb534: 0x1221025  or          $v0, $t1, $v0
    ctx->pc = 0x7eb534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
    // 0x7eb538: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x7eb538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7eb53c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7eb53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x7eb540: 0xa603000c  sh          $v1, 0xC($s0)
    ctx->pc = 0x7eb540u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x7eb544: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7EB544u;
    {
        const bool branch_taken_0x7eb544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB544u;
        // 0x7eb548: 0xa606000e  sh          $a2, 0xE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb544) {
            ctx->pc = 0x7EB550u;
            goto label_7eb550;
        }
    }
    ctx->pc = 0x7EB54Cu;
label_7eb54c:
    // 0x7eb54c: 0xae06000c  sw          $a2, 0xC($s0)
    ctx->pc = 0x7eb54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 6));
label_7eb550:
    // 0x7eb550: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7eb550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7eb554: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x7eb554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x7eb558: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EB558u;
    {
        const bool branch_taken_0x7eb558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB558u;
        // 0x7eb55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb558) {
            ctx->pc = 0x7EB56Cu;
            goto label_7eb56c;
        }
    }
    ctx->pc = 0x7EB560u;
    // 0x7eb560: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7eb560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb564: 0xc1fad68  jal         func_7EB5A0
    ctx->pc = 0x7EB564u;
    SET_GPR_U32(ctx, 31, 0x7EB56Cu);
    ctx->pc = 0x7EB568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB564u;
    // 0x7eb568: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB5A0u, 0x7EB564u, 0x7EB56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB56Cu;
label_7eb56c:
    // 0x7eb56c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7eb56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7eb570: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x7eb570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x7eb574: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EB574u;
    {
        const bool branch_taken_0x7eb574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB574u;
        // 0x7eb578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb574) {
            ctx->pc = 0x7EB588u;
            goto label_7eb588;
        }
    }
    ctx->pc = 0x7EB57Cu;
    // 0x7eb57c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7eb57cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb580: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x7EB580u;
    SET_GPR_U32(ctx, 31, 0x7EB588u);
    ctx->pc = 0x7EB584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EB580u;
    // 0x7eb584: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x7EB580u, 0x7EB588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EB588u;
label_7eb588:
    // 0x7eb588: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7eb588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb58c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7eb58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb590: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7eb590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb598: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB598u;
        // 0x7eb59c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB5A0u;
}
