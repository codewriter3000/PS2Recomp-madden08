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

// Function: sub_002CA8A8
// Address: 0x2ca8a8 - 0x2caa70
void sub_002CA8A8_0x2ca8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CA8A8_0x2ca8a8");
#endif

    switch (ctx->pc) {
        case 0x2ca8e0u: goto label_2ca8e0;
        case 0x2ca900u: goto label_2ca900;
        case 0x2ca914u: goto label_2ca914;
        case 0x2ca92cu: goto label_2ca92c;
        default: break;
    }

    ctx->pc = 0x2ca8a8u;

    // 0x2ca8a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ca8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ca8ac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x2ca8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x2ca8b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ca8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ca8b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ca8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ca8b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ca8b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ca8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ca8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ca8c0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x2ca8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2ca8c4: 0x8c62434c  lw          $v0, 0x434C($v1)
    ctx->pc = 0x2ca8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17228)));
    // 0x2ca8c8: 0x2442fff5  addiu       $v0, $v0, -0xB
    ctx->pc = 0x2ca8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x2ca8cc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ca8ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ca8d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CA8D0u;
    {
        const bool branch_taken_0x2ca8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA8D0u;
        // 0x2ca8d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca8d0) {
            ctx->pc = 0x2CA8ECu;
            goto label_2ca8ec;
        }
    }
    ctx->pc = 0x2CA8D8u;
    // 0x2ca8d8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA8D8u;
    SET_GPR_U32(ctx, 31, 0x2CA8E0u);
    ctx->pc = 0x2CA8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA8D8u;
    // 0x2ca8dc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA8D8u, 0x2CA8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA8E0u;
label_2ca8e0:
    // 0x2ca8e0: 0x2842000d  slti        $v0, $v0, 0xD
    ctx->pc = 0x2ca8e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2ca8e4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2CA8E4u;
    {
        const bool branch_taken_0x2ca8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ca8e4) {
            ctx->pc = 0x2CA8F0u;
            goto label_2ca8f0;
        }
    }
    ctx->pc = 0x2CA8ECu;
label_2ca8ec:
    // 0x2ca8ec: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x2ca8ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ca8f0:
    // 0x2ca8f0: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CA8F0u;
    {
        const bool branch_taken_0x2ca8f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA8F0u;
        // 0x2ca8f4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca8f0) {
            ctx->pc = 0x2CA934u;
            goto label_2ca934;
        }
    }
    ctx->pc = 0x2CA8F8u;
    // 0x2ca8f8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA8F8u;
    SET_GPR_U32(ctx, 31, 0x2CA900u);
    ctx->pc = 0x2CA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA8F8u;
    // 0x2ca8fc: 0x26100005  addiu       $s0, $s0, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA8F8u, 0x2CA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA900u;
label_2ca900:
    // 0x2ca900: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x2ca900u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ca904: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2CA904u;
    {
        const bool branch_taken_0x2ca904 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2CA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA904u;
        // 0x2ca908: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca904) {
            ctx->pc = 0x2CA930u;
            goto label_2ca930;
        }
    }
    ctx->pc = 0x2CA90Cu;
    // 0x2ca90c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA90Cu;
    SET_GPR_U32(ctx, 31, 0x2CA914u);
    ctx->pc = 0x2CA910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA90Cu;
    // 0x2ca910: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA90Cu, 0x2CA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA914u;
label_2ca914:
    // 0x2ca914: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x2ca914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ca918: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x2ca918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x2ca91c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2CA91Cu;
    {
        const bool branch_taken_0x2ca91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA91Cu;
        // 0x2ca920: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca91c) {
            ctx->pc = 0x2CA930u;
            goto label_2ca930;
        }
    }
    ctx->pc = 0x2CA924u;
    // 0x2ca924: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CA924u;
    SET_GPR_U32(ctx, 31, 0x2CA92Cu);
    ctx->pc = 0x2CA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CA924u;
    // 0x2ca928: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CA924u, 0x2CA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CA92Cu;
label_2ca92c:
    // 0x2ca92c: 0x2022823  subu        $a1, $s0, $v0
    ctx->pc = 0x2ca92cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_2ca930:
    // 0x2ca930: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ca930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ca934:
    // 0x2ca934: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x2ca934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2ca938: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2CA938u;
    {
        const bool branch_taken_0x2ca938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA938u;
        // 0x2ca93c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca938) {
            ctx->pc = 0x2CA9E8u;
            goto label_2ca9e8;
        }
    }
    ctx->pc = 0x2CA940u;
    // 0x2ca940: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ca940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ca944: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ca944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ca948: 0x8c434350  lw          $v1, 0x4350($v0)
    ctx->pc = 0x2ca948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17232)));
    // 0x2ca94c: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CA94Cu;
    {
        const bool branch_taken_0x2ca94c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ca94c) {
            ctx->pc = 0x2CA950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CA94Cu;
            // 0x2ca950: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CA968u;
            goto label_2ca968;
        }
    }
    ctx->pc = 0x2CA954u;
    // 0x2ca954: 0x8c424354  lw          $v0, 0x4354($v0)
    ctx->pc = 0x2ca954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17236)));
    // 0x2ca958: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x2ca958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x2ca95c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CA95Cu;
    {
        const bool branch_taken_0x2ca95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA95Cu;
        // 0x2ca960: 0x1017c2  srl         $v0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca95c) {
            ctx->pc = 0x2CA9DCu;
            goto label_2ca9dc;
        }
    }
    ctx->pc = 0x2CA964u;
    // 0x2ca964: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ca964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2ca968:
    // 0x2ca968: 0x24034b94  addiu       $v1, $zero, 0x4B94
    ctx->pc = 0x2ca968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ca96c: 0x2225021  addu        $t2, $s1, $v0
    ctx->pc = 0x2ca96cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ca970: 0x2625006c  addiu       $a1, $s1, 0x6C
    ctx->pc = 0x2ca970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x2ca974: 0x8d444338  lw          $a0, 0x4338($t2)
    ctx->pc = 0x2ca974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 17208)));
    // 0x2ca978: 0x26260068  addiu       $a2, $s1, 0x68
    ctx->pc = 0x2ca978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x2ca97c: 0x8d42433c  lw          $v0, 0x433C($t2)
    ctx->pc = 0x2ca97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 17212)));
    // 0x2ca980: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x2ca980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2ca984: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2ca984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2ca988: 0xa44021  addu        $t0, $a1, $a0
    ctx->pc = 0x2ca988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2ca98c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2ca98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2ca990: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2ca990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ca994: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ca994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2ca998: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2ca998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2ca99c: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x2ca99cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2ca9a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ca9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ca9a4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2ca9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2ca9a8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2ca9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2ca9ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ca9acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2ca9b0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2ca9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ca9b4: 0x1c60000c  bgtz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2CA9B4u;
    {
        const bool branch_taken_0x2ca9b4 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x2CA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA9B4u;
        // 0x2ca9b8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca9b4) {
            ctx->pc = 0x2CA9E8u;
            goto label_2ca9e8;
        }
    }
    ctx->pc = 0x2CA9BCu;
    // 0x2ca9bc: 0x8d424350  lw          $v0, 0x4350($t2)
    ctx->pc = 0x2ca9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 17232)));
    // 0x2ca9c0: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2ca9c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2ca9c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CA9C4u;
    {
        const bool branch_taken_0x2ca9c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CA9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA9C4u;
        // 0x2ca9c8: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca9c4) {
            ctx->pc = 0x2CA9E8u;
            goto label_2ca9e8;
        }
    }
    ctx->pc = 0x2CA9CCu;
    // 0x2ca9cc: 0x8d424354  lw          $v0, 0x4354($t2)
    ctx->pc = 0x2ca9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 17236)));
    // 0x2ca9d0: 0x284200b4  slti        $v0, $v0, 0xB4
    ctx->pc = 0x2ca9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)180) ? 1 : 0);
    // 0x2ca9d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CA9D4u;
    {
        const bool branch_taken_0x2ca9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CA9D4u;
        // 0x2ca9d8: 0x1017c2  srl         $v0, $s0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ca9d4) {
            ctx->pc = 0x2CA9E4u;
            goto label_2ca9e4;
        }
    }
    ctx->pc = 0x2CA9DCu;
label_2ca9dc:
    // 0x2ca9dc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2ca9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2ca9e0: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x2ca9e0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_2ca9e4:
    // 0x2ca9e4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2ca9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_2ca9e8:
    // 0x2ca9e8: 0x24074b94  addiu       $a3, $zero, 0x4B94
    ctx->pc = 0x2ca9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2ca9ec: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x2ca9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ca9f0: 0x26260078  addiu       $a2, $s1, 0x78
    ctx->pc = 0x2ca9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
    // 0x2ca9f4: 0x8ca44338  lw          $a0, 0x4338($a1)
    ctx->pc = 0x2ca9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17208)));
    // 0x2ca9f8: 0x8ca24354  lw          $v0, 0x4354($a1)
    ctx->pc = 0x2ca9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17236)));
    // 0x2ca9fc: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x2ca9fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2caa00: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2caa00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2caa04: 0xaca24354  sw          $v0, 0x4354($a1)
    ctx->pc = 0x2caa04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17236), GPR_U32(ctx, 2));
    // 0x2caa08: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x2caa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2caa0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2caa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2caa10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2caa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2caa14: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2caa14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2caa18: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2caa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2caa1c: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2caa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2caa20: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x2caa20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x2caa24: 0x8ca34354  lw          $v1, 0x4354($a1)
    ctx->pc = 0x2caa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17236)));
    // 0x2caa28: 0x461000c  bgez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2CAA28u;
    {
        const bool branch_taken_0x2caa28 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x2CAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAA28u;
        // 0x2caa2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2caa28) {
            ctx->pc = 0x2CAA5Cu;
            goto label_2caa5c;
        }
    }
    ctx->pc = 0x2CAA30u;
    // 0x2caa30: 0x8ca44338  lw          $a0, 0x4338($a1)
    ctx->pc = 0x2caa30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17208)));
    // 0x2caa34: 0x871018  mult        $v0, $a0, $a3
    ctx->pc = 0x2caa34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2caa38: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x2caa38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2caa3c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2caa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2caa40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2caa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2caa44: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x2caa44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x2caa48: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2caa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2caa4c: 0x8ca24354  lw          $v0, 0x4354($a1)
    ctx->pc = 0x2caa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17236)));
    // 0x2caa50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2caa50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2caa54: 0xae23001c  sw          $v1, 0x1C($s1)
    ctx->pc = 0x2caa54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
    // 0x2caa58: 0xaca04354  sw          $zero, 0x4354($a1)
    ctx->pc = 0x2caa58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 17236), GPR_U32(ctx, 0));
label_2caa5c:
    // 0x2caa5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2caa5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2caa60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2caa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2caa64: 0x3e00008  jr          $ra
    ctx->pc = 0x2CAA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CAA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CAA64u;
        // 0x2caa68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CAA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CAA6Cu;
    // 0x2caa6c: 0x0  nop
    ctx->pc = 0x2caa6cu;
    // NOP
}
