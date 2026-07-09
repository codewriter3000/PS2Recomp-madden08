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

// Function: sub_008467E8
// Address: 0x8467e8 - 0x846940
void sub_008467E8_0x8467e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008467E8_0x8467e8");
#endif

    switch (ctx->pc) {
        case 0x846800u: goto label_846800;
        case 0x846828u: goto label_846828;
        case 0x846870u: goto label_846870;
        case 0x846890u: goto label_846890;
        case 0x8468e0u: goto label_8468e0;
        case 0x846908u: goto label_846908;
        default: break;
    }

    ctx->pc = 0x8467e8u;

    // 0x8467e8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8467e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8467ec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8467ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8467f0: 0x24484910  addiu       $t0, $v0, 0x4910
    ctx->pc = 0x8467f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x8467f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8467f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8467f8: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x8467f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8467fc: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x8467fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_846800:
    // 0x846800: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x846800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x846804: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x846804u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x846808: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x846808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x84680c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x84680cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x846810: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x846810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x846814: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x846814u;
    {
        const bool branch_taken_0x846814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846814u;
        // 0x846818: 0x8a1021  addu        $v0, $a0, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846814) {
            ctx->pc = 0x846844u;
            goto label_846844;
        }
    }
    ctx->pc = 0x84681Cu;
    // 0x84681c: 0x2527e578  addiu       $a3, $t1, -0x1A88
    ctx->pc = 0x84681cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 4294960504));
    // 0x846820: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x846820u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x846824: 0x0  nop
    ctx->pc = 0x846824u;
    // NOP
label_846828:
    // 0x846828: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x846828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x84682c: 0xa71821  addu        $v1, $a1, $a3
    ctx->pc = 0x84682cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x846830: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x846830u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x846834: 0xa4102b  sltu        $v0, $a1, $a0
    ctx->pc = 0x846834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x846838: 0x0  nop
    ctx->pc = 0x846838u;
    // NOP
    // 0x84683c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x84683Cu;
    {
        const bool branch_taken_0x84683c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x846840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84683Cu;
        // 0x846840: 0xa066ffff  sb          $a2, -0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84683c) {
            ctx->pc = 0x846828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846828;
        }
    }
    ctx->pc = 0x846844u;
label_846844:
    // 0x846844: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x846844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x846848: 0x2ca30101  sltiu       $v1, $a1, 0x101
    ctx->pc = 0x846848u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)257) ? 1 : 0);
    // 0x84684c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x84684Cu;
    {
        const bool branch_taken_0x84684c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x846850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84684Cu;
        // 0x846850: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x84684c) {
            ctx->pc = 0x846800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846800;
        }
    }
    ctx->pc = 0x846854u;
    // 0x846854: 0x2cc2001e  sltiu       $v0, $a2, 0x1E
    ctx->pc = 0x846854u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x846858: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x846858u;
    {
        const bool branch_taken_0x846858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x84685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846858u;
        // 0x84685c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846858) {
            ctx->pc = 0x8468C4u;
            goto label_8468c4;
        }
    }
    ctx->pc = 0x846860u;
    // 0x846860: 0x3c0a0098  lui         $t2, 0x98
    ctx->pc = 0x846860u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)152 << 16));
    // 0x846864: 0x24484910  addiu       $t0, $v0, 0x4910
    ctx->pc = 0x846864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 18704));
    // 0x846868: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x846868u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84686c: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x84686cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_846870:
    // 0x846870: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x846870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x846874: 0x881821  addu        $v1, $a0, $t0
    ctx->pc = 0x846874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x846878: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x846878u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84687c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x84687cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x846880: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x846880u;
    {
        const bool branch_taken_0x846880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x846884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846880u;
        // 0x846884: 0x891021  addu        $v0, $a0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846880) {
            ctx->pc = 0x8468B0u;
            goto label_8468b0;
        }
    }
    ctx->pc = 0x846888u;
    // 0x846888: 0x2547e678  addiu       $a3, $t2, -0x1988
    ctx->pc = 0x846888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960760));
    // 0x84688c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x84688cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_846890:
    // 0x846890: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x846890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x846894: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x846894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x846898: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x846898u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x84689c: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x84689cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x8468a0: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x8468a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x8468a4: 0xa4182b  sltu        $v1, $a1, $a0
    ctx->pc = 0x8468a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8468a8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8468A8u;
    {
        const bool branch_taken_0x8468a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8468ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8468A8u;
        // 0x8468ac: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8468a8) {
            ctx->pc = 0x846890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846890;
        }
    }
    ctx->pc = 0x8468B0u;
label_8468b0:
    // 0x8468b0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x8468b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x8468b4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x8468b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x8468b8: 0x2cc3001e  sltiu       $v1, $a2, 0x1E
    ctx->pc = 0x8468b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x8468bc: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8468BCu;
    {
        const bool branch_taken_0x8468bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8468C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8468BCu;
        // 0x8468c0: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8468bc) {
            ctx->pc = 0x846870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846870;
        }
    }
    ctx->pc = 0x8468C4u;
label_8468c4:
    // 0x8468c4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8468c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8468c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8468c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8468cc: 0x244948b0  addiu       $t1, $v0, 0x48B0
    ctx->pc = 0x8468ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 18608));
    // 0x8468d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8468d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8468d4: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x8468d4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8468d8: 0x3c0a0098  lui         $t2, 0x98
    ctx->pc = 0x8468d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)152 << 16));
    // 0x8468dc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x8468dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_8468e0:
    // 0x8468e0: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x8468e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x8468e4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x8468e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8468e8: 0x891821  addu        $v1, $a0, $t1
    ctx->pc = 0x8468e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x8468ec: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x8468ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x8468f0: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x8468f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8468f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x8468F4u;
    {
        const bool branch_taken_0x8468f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8468F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8468F4u;
        // 0x8468f8: 0x8b1021  addu        $v0, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8468f4) {
            ctx->pc = 0x846924u;
            goto label_846924;
        }
    }
    ctx->pc = 0x8468FCu;
    // 0x8468fc: 0x2547e490  addiu       $a3, $t2, -0x1B70
    ctx->pc = 0x8468fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 4294960272));
    // 0x846900: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x846900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x846904: 0x0  nop
    ctx->pc = 0x846904u;
    // NOP
label_846908:
    // 0x846908: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x846908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84690c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x84690cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x846910: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x846910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x846914: 0x3065ffff  andi        $a1, $v1, 0xFFFF
    ctx->pc = 0x846914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x846918: 0xa4182a  slt         $v1, $a1, $a0
    ctx->pc = 0x846918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x84691c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x84691Cu;
    {
        const bool branch_taken_0x84691c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x846920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84691Cu;
        // 0x846920: 0xa0460000  sb          $a2, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84691c) {
            ctx->pc = 0x846908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846908;
        }
    }
    ctx->pc = 0x846924u;
label_846924:
    // 0x846924: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x846924u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x846928: 0x2cc2001c  sltiu       $v0, $a2, 0x1C
    ctx->pc = 0x846928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x84692c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x84692Cu;
    {
        const bool branch_taken_0x84692c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x846930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84692Cu;
        // 0x846930: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84692c) {
            ctx->pc = 0x8468E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8468e0;
        }
    }
    ctx->pc = 0x846934u;
    // 0x846934: 0x3e00008  jr          $ra
    ctx->pc = 0x846934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x846934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84693Cu;
    // 0x84693c: 0x0  nop
    ctx->pc = 0x84693cu;
    // NOP
}
