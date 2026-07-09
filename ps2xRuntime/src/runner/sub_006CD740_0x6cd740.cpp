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

// Function: sub_006CD740
// Address: 0x6cd740 - 0x6cd9b8
void sub_006CD740_0x6cd740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CD740_0x6cd740");
#endif

    switch (ctx->pc) {
        case 0x6cd7e0u: goto label_6cd7e0;
        case 0x6cd818u: goto label_6cd818;
        case 0x6cd848u: goto label_6cd848;
        case 0x6cd878u: goto label_6cd878;
        case 0x6cd8b0u: goto label_6cd8b0;
        case 0x6cd8e0u: goto label_6cd8e0;
        case 0x6cd8f8u: goto label_6cd8f8;
        case 0x6cd904u: goto label_6cd904;
        case 0x6cd914u: goto label_6cd914;
        case 0x6cd924u: goto label_6cd924;
        case 0x6cd940u: goto label_6cd940;
        default: break;
    }

    ctx->pc = 0x6cd740u;

    // 0x6cd740: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6cd740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6cd744: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6cd744u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd748: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6cd748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6cd74c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cd74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cd750: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6cd750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6cd754: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6cd754u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd758: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6cd758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6cd75c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6cd75cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd760: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6cd760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6cd764: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6cd764u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd768: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6cd768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6cd76c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6cd76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6cd770: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6cd770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6cd774: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6cd774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6cd778: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CD778u;
    {
        const bool branch_taken_0x6cd778 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD778u;
        // 0x6cd77c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd778) {
            ctx->pc = 0x6CD7A8u;
            goto label_6cd7a8;
        }
    }
    ctx->pc = 0x6CD780u;
    // 0x6cd780: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CD780u;
    {
        const bool branch_taken_0x6cd780 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD780u;
        // 0x6cd784: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd780) {
            ctx->pc = 0x6CD798u;
            goto label_6cd798;
        }
    }
    ctx->pc = 0x6CD788u;
    // 0x6cd788: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6CD788u;
    {
        const bool branch_taken_0x6cd788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD788u;
        // 0x6cd78c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd788) {
            ctx->pc = 0x6CD7B8u;
            goto label_6cd7b8;
        }
    }
    ctx->pc = 0x6CD790u;
    // 0x6cd790: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6CD790u;
    {
        const bool branch_taken_0x6cd790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD790u;
        // 0x6cd794: 0x24730005  addiu       $s3, $v1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd790) {
            ctx->pc = 0x6CD7CCu;
            goto label_6cd7cc;
        }
    }
    ctx->pc = 0x6CD798u;
label_6cd798:
    // 0x6cd798: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd79c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6cd79cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd7a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6CD7A0u;
    {
        const bool branch_taken_0x6cd7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD7A0u;
        // 0x6cd7a4: 0x24560078  addiu       $s6, $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd7a0) {
            ctx->pc = 0x6CD7C4u;
            goto label_6cd7c4;
        }
    }
    ctx->pc = 0x6CD7A8u;
label_6cd7a8:
    // 0x6cd7a8: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd7ac: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6cd7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6cd7b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CD7B0u;
    {
        const bool branch_taken_0x6cd7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD7B0u;
        // 0x6cd7b4: 0x24560081  addiu       $s6, $v0, 0x81 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 129));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd7b0) {
            ctx->pc = 0x6CD7C4u;
            goto label_6cd7c4;
        }
    }
    ctx->pc = 0x6CD7B8u;
label_6cd7b8:
    // 0x6cd7b8: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd7bc: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6cd7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6cd7c0: 0x2456008a  addiu       $s6, $v0, 0x8A
    ctx->pc = 0x6cd7c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 138));
label_6cd7c4:
    // 0x6cd7c4: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x6cd7c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd7c8: 0x24730005  addiu       $s3, $v1, 0x5
    ctx->pc = 0x6cd7c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
label_6cd7cc:
    // 0x6cd7cc: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6cd7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6cd7d0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6CD7D0u;
    {
        const bool branch_taken_0x6cd7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD7D0u;
        // 0x6cd7d4: 0x2637000f  addiu       $s7, $s1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd7d0) {
            ctx->pc = 0x6CD85Cu;
            goto label_6cd85c;
        }
    }
    ctx->pc = 0x6CD7D8u;
    // 0x6cd7d8: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x6cd7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6cd7dc: 0x0  nop
    ctx->pc = 0x6cd7dcu;
    // NOP
label_6cd7e0:
    // 0x6cd7e0: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd7e4: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6cd7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6cd7e8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CD7E8u;
    {
        const bool branch_taken_0x6cd7e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd7e8) {
            ctx->pc = 0x6CD7ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD7E8u;
            // 0x6cd7ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD7F0u;
            goto label_6cd7f0;
        }
    }
    ctx->pc = 0x6CD7F0u;
label_6cd7f0:
    // 0x6cd7f0: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x6cd7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6cd7f4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6cd7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6cd7f8: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x6cd7f8u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6cd7fc: 0x1010  mfhi        $v0
    ctx->pc = 0x6cd7fcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x6cd800: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CD800u;
    {
        const bool branch_taken_0x6cd800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD800u;
        // 0x6cd804: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd800) {
            ctx->pc = 0x6CD80Cu;
            goto label_6cd80c;
        }
    }
    ctx->pc = 0x6CD808u;
    // 0x6cd808: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6cd808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_6cd80c:
    // 0x6cd80c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cd80cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd810: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD810u;
    SET_GPR_U32(ctx, 31, 0x6CD818u);
    ctx->pc = 0x6CD814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD810u;
    // 0x6cd814: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD810u, 0x6CD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD818u;
label_6cd818:
    // 0x6cd818: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd81c: 0x8f83be80  lw          $v1, -0x4180($gp)
    ctx->pc = 0x6cd81cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd820: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CD820u;
    {
        const bool branch_taken_0x6cd820 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd820) {
            ctx->pc = 0x6CD824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD820u;
            // 0x6cd824: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD828u;
            goto label_6cd828;
        }
    }
    ctx->pc = 0x6CD828u;
label_6cd828:
    // 0x6cd828: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd82c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6cd82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6cd830: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cd830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd834: 0x92001b  divu        $zero, $a0, $s2
    ctx->pc = 0x6cd834u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6cd838: 0x2012  mflo        $a0
    ctx->pc = 0x6cd838u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6cd83c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x6cd83cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6cd840: 0xc1e090a  jal         func_782428
    ctx->pc = 0x6CD840u;
    SET_GPR_U32(ctx, 31, 0x6CD848u);
    ctx->pc = 0x6CD844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD840u;
    // 0x6cd844: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x6CD840u, 0x6CD848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD848u;
label_6cd848:
    // 0x6cd848: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x6cd848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6cd84c: 0x2a2a82d  daddu       $s5, $s5, $v0
    ctx->pc = 0x6cd84cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 2));
    // 0x6cd850: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6cd850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6cd854: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6CD854u;
    {
        const bool branch_taken_0x6cd854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD854u;
        // 0x6cd858: 0x307400ff  andi        $s4, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd854) {
            ctx->pc = 0x6CD7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd7e0;
        }
    }
    ctx->pc = 0x6CD85Cu;
label_6cd85c:
    // 0x6cd85c: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x6cd85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd860: 0x2673000f  addiu       $s3, $s3, 0xF
    ctx->pc = 0x6cd860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 15));
    // 0x6cd864: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6cd864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6cd868: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x6CD868u;
    {
        const bool branch_taken_0x6cd868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd868) {
            ctx->pc = 0x6CD86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD868u;
            // 0x6cd86c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD8F8u;
            goto label_6cd8f8;
        }
    }
    ctx->pc = 0x6CD870u;
    // 0x6cd870: 0x24120005  addiu       $s2, $zero, 0x5
    ctx->pc = 0x6cd870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6cd874: 0x0  nop
    ctx->pc = 0x6cd874u;
    // NOP
label_6cd878:
    // 0x6cd878: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cd878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd87c: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x6cd87cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6cd880: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CD880u;
    {
        const bool branch_taken_0x6cd880 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd880) {
            ctx->pc = 0x6CD884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD880u;
            // 0x6cd884: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD888u;
            goto label_6cd888;
        }
    }
    ctx->pc = 0x6CD888u;
label_6cd888:
    // 0x6cd888: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x6cd888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6cd88c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x6cd88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6cd890: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x6cd890u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6cd894: 0x1010  mfhi        $v0
    ctx->pc = 0x6cd894u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x6cd898: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6CD898u;
    {
        const bool branch_taken_0x6cd898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CD89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD898u;
        // 0x6cd89c: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd898) {
            ctx->pc = 0x6CD8A4u;
            goto label_6cd8a4;
        }
    }
    ctx->pc = 0x6CD8A0u;
    // 0x6cd8a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x6cd8a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_6cd8a4:
    // 0x6cd8a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cd8a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd8a8: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD8A8u;
    SET_GPR_U32(ctx, 31, 0x6CD8B0u);
    ctx->pc = 0x6CD8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD8A8u;
    // 0x6cd8ac: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD8A8u, 0x6CD8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD8B0u;
label_6cd8b0:
    // 0x6cd8b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd8b4: 0x8f83be80  lw          $v1, -0x4180($gp)
    ctx->pc = 0x6cd8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cd8b8: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6CD8B8u;
    {
        const bool branch_taken_0x6cd8b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x6cd8b8) {
            ctx->pc = 0x6CD8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD8B8u;
            // 0x6cd8bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD8C0u;
            goto label_6cd8c0;
        }
    }
    ctx->pc = 0x6CD8C0u;
label_6cd8c0:
    // 0x6cd8c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd8c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd8c4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x6cd8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6cd8c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cd8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cd8cc: 0x92001b  divu        $zero, $a0, $s2
    ctx->pc = 0x6cd8ccu;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x6cd8d0: 0x2012  mflo        $a0
    ctx->pc = 0x6cd8d0u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x6cd8d4: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x6cd8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6cd8d8: 0xc1e090a  jal         func_782428
    ctx->pc = 0x6CD8D8u;
    SET_GPR_U32(ctx, 31, 0x6CD8E0u);
    ctx->pc = 0x6CD8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD8D8u;
    // 0x6cd8dc: 0x4203e  dsrl32      $a0, $a0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782428u, 0x6CD8D8u, 0x6CD8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD8E0u;
label_6cd8e0:
    // 0x6cd8e0: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x6cd8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6cd8e4: 0x2a2a82d  daddu       $s5, $s5, $v0
    ctx->pc = 0x6cd8e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 2));
    // 0x6cd8e8: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x6cd8e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x6cd8ec: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x6CD8ECu;
    {
        const bool branch_taken_0x6cd8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD8ECu;
        // 0x6cd8f0: 0x307400ff  andi        $s4, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd8ec) {
            ctx->pc = 0x6CD878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd878;
        }
    }
    ctx->pc = 0x6CD8F4u;
    // 0x6cd8f4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6cd8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6cd8f8:
    // 0x6cd8f8: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6cd8f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6cd8fc: 0xc1b35b6  jal         func_6CD6D8
    ctx->pc = 0x6CD8FCu;
    SET_GPR_U32(ctx, 31, 0x6CD904u);
    ctx->pc = 0x6CD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD8FCu;
    // 0x6cd900: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CD6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CD6D8u, 0x6CD8FCu, 0x6CD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD904u;
label_6cd904:
    // 0x6cd904: 0x2d18021  addu        $s0, $s6, $s1
    ctx->pc = 0x6cd904u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x6cd908: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cd908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd90c: 0xc1e0924  jal         func_782490
    ctx->pc = 0x6CD90Cu;
    SET_GPR_U32(ctx, 31, 0x6CD914u);
    ctx->pc = 0x6CD910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD90Cu;
    // 0x6cd910: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782490u, 0x6CD90Cu, 0x6CD914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD914u;
label_6cd914:
    // 0x6cd914: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6cd914u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cd918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6cd918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd91c: 0xc1e0a98  jal         func_782A60
    ctx->pc = 0x6CD91Cu;
    SET_GPR_U32(ctx, 31, 0x6CD924u);
    ctx->pc = 0x6CD920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CD91Cu;
    // 0x6cd920: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782A60u, 0x6CD91Cu, 0x6CD924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CD924u;
label_6cd924:
    // 0x6cd924: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6cd924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6cd928: 0x2e230008  sltiu       $v1, $s1, 0x8
    ctx->pc = 0x6cd928u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6cd92c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x6CD92Cu;
    {
        const bool branch_taken_0x6cd92c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD92Cu;
        // 0x6cd930: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd92c) {
            ctx->pc = 0x6CD8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd8f8;
        }
    }
    ctx->pc = 0x6CD934u;
    // 0x6cd934: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x6cd934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cd938: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x6cd938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6cd93c: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x6cd93cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_6cd940:
    // 0x6cd940: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x6cd940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x6cd944: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x6cd944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x6cd948: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x6cd948u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6cd94c: 0x2842003a  slti        $v0, $v0, 0x3A
    ctx->pc = 0x6cd94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x6cd950: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CD950u;
    {
        const bool branch_taken_0x6cd950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD950u;
        // 0x6cd954: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd950) {
            ctx->pc = 0x6CD960u;
            goto label_6cd960;
        }
    }
    ctx->pc = 0x6CD958u;
    // 0x6cd958: 0x24620007  addiu       $v0, $v1, 0x7
    ctx->pc = 0x6cd958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x6cd95c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6cd95cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_6cd960:
    // 0x6cd960: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x6cd960u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6cd964: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x6cd964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x6cd968: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CD968u;
    {
        const bool branch_taken_0x6cd968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CD96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD968u;
        // 0x6cd96c: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cd968) {
            ctx->pc = 0x6CD978u;
            goto label_6cd978;
        }
    }
    ctx->pc = 0x6CD970u;
    // 0x6cd970: 0x24620006  addiu       $v0, $v1, 0x6
    ctx->pc = 0x6cd970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x6cd974: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x6cd974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_6cd978:
    // 0x6cd978: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6cd978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6cd97c: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x6cd97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6cd980: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6CD980u;
    {
        const bool branch_taken_0x6cd980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6cd980) {
            ctx->pc = 0x6CD984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CD980u;
            // 0x6cd984: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CD940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cd940;
        }
    }
    ctx->pc = 0x6CD988u;
    // 0x6cd988: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6cd988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6cd98c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6cd98cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cd990: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6cd990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cd994: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6cd994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cd998: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6cd998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cd99c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6cd99cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cd9a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6cd9a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cd9a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6cd9a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cd9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cd9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cd9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6CD9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CD9ACu;
        // 0x6cd9b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CD9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CD9B4u;
    // 0x6cd9b4: 0x0  nop
    ctx->pc = 0x6cd9b4u;
    // NOP
}
