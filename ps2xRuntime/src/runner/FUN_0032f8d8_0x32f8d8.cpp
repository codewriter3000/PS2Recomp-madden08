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

// Function: FUN_0032f8d8
// Address: 0x32f8d8 - 0x32fa08
void FUN_0032f8d8_0x32f8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f8d8_0x32f8d8");
#endif

    switch (ctx->pc) {
        case 0x32f920u: goto label_32f920;
        case 0x32f948u: goto label_32f948;
        case 0x32f968u: goto label_32f968;
        case 0x32f9a4u: goto label_32f9a4;
        case 0x32f9ccu: goto label_32f9cc;
        case 0x32f9e0u: goto label_32f9e0;
        default: break;
    }

    ctx->pc = 0x32f8d8u;

    // 0x32f8d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32f8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32f8dc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32f8e0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32f8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x32f8e4: 0x2442d308  addiu       $v0, $v0, -0x2CF8
    ctx->pc = 0x32f8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955784));
    // 0x32f8e8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x32f8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x32f8ec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32f8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f8f0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32f8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x32f8f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x32f8f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f8f8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32f8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x32f8fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32f8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32f900: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32f900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x32f904: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32f904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x32f908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f90c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x32f90cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x32f910: 0x96430008  lhu         $v1, 0x8($s2)
    ctx->pc = 0x32f910u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x32f914: 0x10600028  beqz        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x32F914u;
    {
        const bool branch_taken_0x32f914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F914u;
        // 0x32f918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f914) {
            ctx->pc = 0x32F9B8u;
            goto label_32f9b8;
        }
    }
    ctx->pc = 0x32F91Cu;
    // 0x32f91c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x32f91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_32f920:
    // 0x32f920: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x32f920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32f924: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x32f924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f928: 0x24950001  addiu       $s5, $a0, 0x1
    ctx->pc = 0x32f928u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x32f92c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x32f92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x32f930: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32f930u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32f934: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x32F934u;
    {
        const bool branch_taken_0x32f934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F934u;
        // 0x32f938: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f934) {
            ctx->pc = 0x32F988u;
            goto label_32f988;
        }
    }
    ctx->pc = 0x32F93Cu;
    // 0x32f93c: 0x24140034  addiu       $s4, $zero, 0x34
    ctx->pc = 0x32f93cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x32f940: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x32f940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f944: 0x2142018  mult        $a0, $s0, $s4
    ctx->pc = 0x32f944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_32f948:
    // 0x32f948: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x32f948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x32f94c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32f94cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32f950: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x32f950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32f954: 0x8c840030  lw          $a0, 0x30($a0)
    ctx->pc = 0x32f954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x32f958: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F958u;
    {
        const bool branch_taken_0x32f958 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32f958) {
            ctx->pc = 0x32F95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F958u;
            // 0x32f95c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F96Cu;
            goto label_32f96c;
        }
    }
    ctx->pc = 0x32F960u;
    // 0x32f960: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32F960u;
    SET_GPR_U32(ctx, 31, 0x32F968u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32F960u, 0x32F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F968u;
label_32f968:
    // 0x32f968: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x32f968u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_32f96c:
    // 0x32f96c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x32f96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x32f970: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x32f970u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x32f974: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x32f974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x32f978: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32f978u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32f97c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x32f97cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32f980: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x32F980u;
    {
        const bool branch_taken_0x32f980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F980u;
        // 0x32f984: 0x2142018  mult        $a0, $s0, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f980) {
            ctx->pc = 0x32F948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f948;
        }
    }
    ctx->pc = 0x32F988u;
label_32f988:
    // 0x32f988: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x32f988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32f98c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x32f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x32f990: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x32f990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32f994: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F994u;
    {
        const bool branch_taken_0x32f994 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32f994) {
            ctx->pc = 0x32F998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32F994u;
            // 0x32f998: 0x96420008  lhu         $v0, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32F9A8u;
            goto label_32f9a8;
        }
    }
    ctx->pc = 0x32F99Cu;
    // 0x32f99c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32F99Cu;
    SET_GPR_U32(ctx, 31, 0x32F9A4u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32F99Cu, 0x32F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F9A4u;
label_32f9a4:
    // 0x32f9a4: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x32f9a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
label_32f9a8:
    // 0x32f9a8: 0x32a4ffff  andi        $a0, $s5, 0xFFFF
    ctx->pc = 0x32f9a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x32f9ac: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x32f9acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32f9b0: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x32F9B0u;
    {
        const bool branch_taken_0x32f9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F9B0u;
        // 0x32f9b4: 0x418c0  sll         $v1, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f9b0) {
            ctx->pc = 0x32F920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f920;
        }
    }
    ctx->pc = 0x32F9B8u;
label_32f9b8:
    // 0x32f9b8: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x32f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32f9bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F9BCu;
    {
        const bool branch_taken_0x32f9bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F9BCu;
        // 0x32f9c0: 0x32c20001  andi        $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f9bc) {
            ctx->pc = 0x32F9D0u;
            goto label_32f9d0;
        }
    }
    ctx->pc = 0x32F9C4u;
    // 0x32f9c4: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32F9C4u;
    SET_GPR_U32(ctx, 31, 0x32F9CCu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32F9C4u, 0x32F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F9CCu;
label_32f9cc:
    // 0x32f9cc: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x32f9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
label_32f9d0:
    // 0x32f9d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F9D0u;
    {
        const bool branch_taken_0x32f9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F9D0u;
        // 0x32f9d4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f9d0) {
            ctx->pc = 0x32F9E4u;
            goto label_32f9e4;
        }
    }
    ctx->pc = 0x32F9D8u;
    // 0x32f9d8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32F9D8u;
    SET_GPR_U32(ctx, 31, 0x32F9E0u);
    ctx->pc = 0x32F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F9D8u;
    // 0x32f9dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32F9D8u, 0x32F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F9E0u;
label_32f9e0:
    // 0x32f9e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32f9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32f9e4:
    // 0x32f9e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32f9e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32f9e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32f9e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32f9ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32f9ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32f9f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32f9f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32f9f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x32f9f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f9f8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x32f9f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32fa00: 0x3e00008  jr          $ra
    ctx->pc = 0x32FA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32FA00u;
        // 0x32fa04: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32FA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32FA08u;
}
