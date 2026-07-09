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

// Function: sub_001CF940
// Address: 0x1cf940 - 0x1cfd48
void sub_001CF940_0x1cf940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF940_0x1cf940");
#endif

    switch (ctx->pc) {
        case 0x1cf988u: goto label_1cf988;
        case 0x1cf9c0u: goto label_1cf9c0;
        case 0x1cf9d8u: goto label_1cf9d8;
        case 0x1cf9fcu: goto label_1cf9fc;
        case 0x1cfaf0u: goto label_1cfaf0;
        case 0x1cfb08u: goto label_1cfb08;
        case 0x1cfb28u: goto label_1cfb28;
        case 0x1cfb80u: goto label_1cfb80;
        case 0x1cfbd4u: goto label_1cfbd4;
        case 0x1cfc2cu: goto label_1cfc2c;
        case 0x1cfc80u: goto label_1cfc80;
        case 0x1cfcd8u: goto label_1cfcd8;
        default: break;
    }

    ctx->pc = 0x1cf940u;

    // 0x1cf940: 0x27bdf730  addiu       $sp, $sp, -0x8D0
    ctx->pc = 0x1cf940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965040));
    // 0x1cf944: 0x7fb60860  sq          $s6, 0x860($sp)
    ctx->pc = 0x1cf944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 22));
    // 0x1cf948: 0x7fb40880  sq          $s4, 0x880($sp)
    ctx->pc = 0x1cf948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 20));
    // 0x1cf94c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1cf94cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf950: 0x7fb70850  sq          $s7, 0x850($sp)
    ctx->pc = 0x1cf950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 23));
    // 0x1cf954: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1cf954u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf958: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1cf958u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf95c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf95cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf960: 0x7fb008c0  sq          $s0, 0x8C0($sp)
    ctx->pc = 0x1cf960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 16));
    // 0x1cf964: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1cf964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1cf968: 0x7fb108b0  sq          $s1, 0x8B0($sp)
    ctx->pc = 0x1cf968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 17));
    // 0x1cf96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf970: 0x7fb208a0  sq          $s2, 0x8A0($sp)
    ctx->pc = 0x1cf970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 18));
    // 0x1cf974: 0x7fb30890  sq          $s3, 0x890($sp)
    ctx->pc = 0x1cf974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 19));
    // 0x1cf978: 0x7fb50870  sq          $s5, 0x870($sp)
    ctx->pc = 0x1cf978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 21));
    // 0x1cf97c: 0xffbf0840  sd          $ra, 0x840($sp)
    ctx->pc = 0x1cf97cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2112), GPR_U64(ctx, 31));
    // 0x1cf980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF980u;
    SET_GPR_U32(ctx, 31, 0x1CF988u);
    ctx->pc = 0x1CF984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF980u;
    // 0x1cf984: 0x27a60820  addiu       $a2, $sp, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF980u, 0x1CF988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF988u;
label_1cf988:
    // 0x1cf988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf98c: 0x160000e2  bnez        $s0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1CF98Cu;
    {
        const bool branch_taken_0x1cf98c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF98Cu;
        // 0x1cf990: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf98c) {
            ctx->pc = 0x1CFD18u;
            goto label_1cfd18;
        }
    }
    ctx->pc = 0x1CF994u;
    // 0x1cf994: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cf994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cf998: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf99c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cf99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cf9a0: 0x24a548e8  addiu       $a1, $a1, 0x48E8
    ctx->pc = 0x1cf9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18664));
    // 0x1cf9a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cf9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cf9a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf9ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cf9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cf9b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf9b4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cf9b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cf9b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF9B8u;
    SET_GPR_U32(ctx, 31, 0x1CF9C0u);
    ctx->pc = 0x1CF9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF9B8u;
    // 0x1cf9bc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF9B8u, 0x1CF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9C0u;
label_1cf9c0:
    // 0x1cf9c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf9c4: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1CF9C4u;
    {
        const bool branch_taken_0x1cf9c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF9C4u;
        // 0x1cf9c8: 0x24110028  addiu       $s1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf9c4) {
            ctx->pc = 0x1CFAACu;
            goto label_1cfaac;
        }
    }
    ctx->pc = 0x1CF9CCu;
    // 0x1cf9cc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1cf9ccu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1cf9d0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1cf9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf9d4: 0x27b202c0  addiu       $s2, $sp, 0x2C0
    ctx->pc = 0x1cf9d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1cf9d8:
    // 0x1cf9d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf9dc: 0x26a54f20  addiu       $a1, $s5, 0x4F20
    ctx->pc = 0x1cf9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 20256));
    // 0x1cf9e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf9e4: 0x27a70824  addiu       $a3, $sp, 0x824
    ctx->pc = 0x1cf9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2084));
    // 0x1cf9e8: 0x27a80828  addiu       $t0, $sp, 0x828
    ctx->pc = 0x1cf9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2088));
    // 0x1cf9ec: 0x27a9082c  addiu       $t1, $sp, 0x82C
    ctx->pc = 0x1cf9ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2092));
    // 0x1cf9f0: 0x27aa0830  addiu       $t2, $sp, 0x830
    ctx->pc = 0x1cf9f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
    // 0x1cf9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF9F4u;
    SET_GPR_U32(ctx, 31, 0x1CF9FCu);
    ctx->pc = 0x1CF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF9F4u;
    // 0x1cf9f8: 0x27ab0834  addiu       $t3, $sp, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF9F4u, 0x1CF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF9FCu;
label_1cf9fc:
    // 0x1cf9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfa00: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CFA00u;
    {
        const bool branch_taken_0x1cfa00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFA00u;
        // 0x1cfa04: 0x8fa60820  lw          $a2, 0x820($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfa00) {
            ctx->pc = 0x1CFAACu;
            goto label_1cfaac;
        }
    }
    ctx->pc = 0x1CFA08u;
    // 0x1cfa08: 0x8fa4082c  lw          $a0, 0x82C($sp)
    ctx->pc = 0x1cfa08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2092)));
    // 0x1cfa0c: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1cfa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cfa10: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cfa10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cfa14: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1cfa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cfa18: 0x8fa20828  lw          $v0, 0x828($sp)
    ctx->pc = 0x1cfa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cfa1c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cfa1cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cfa20: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CFA20u;
    {
        const bool branch_taken_0x1cfa20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfa20) {
            ctx->pc = 0x1CFA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFA20u;
            // 0x1cfa24: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFA28u;
            goto label_1cfa28;
        }
    }
    ctx->pc = 0x1CFA28u;
label_1cfa28:
    // 0x1cfa28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cfa28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cfa2c: 0x2012  mflo        $a0
    ctx->pc = 0x1cfa2cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cfa30: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cfa30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cfa34: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1cfa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1cfa38: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cfa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cfa3c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1cfa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1cfa40: 0x8fa60820  lw          $a2, 0x820($sp)
    ctx->pc = 0x1cfa40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x1cfa44: 0x8fa40830  lw          $a0, 0x830($sp)
    ctx->pc = 0x1cfa44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
    // 0x1cfa48: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1cfa48u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cfa4c: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cfa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cfa50: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1cfa50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cfa54: 0x8fa20828  lw          $v0, 0x828($sp)
    ctx->pc = 0x1cfa54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cfa58: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cfa58u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cfa5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cfa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cfa60: 0x2012  mflo        $a0
    ctx->pc = 0x1cfa60u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cfa64: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cfa64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cfa68: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1cfa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1cfa6c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cfa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cfa70: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1cfa70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1cfa74: 0x8fa60820  lw          $a2, 0x820($sp)
    ctx->pc = 0x1cfa74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x1cfa78: 0x8fa40834  lw          $a0, 0x834($sp)
    ctx->pc = 0x1cfa78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
    // 0x1cfa7c: 0x61042  srl         $v0, $a2, 1
    ctx->pc = 0x1cfa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cfa80: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cfa80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cfa84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1cfa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1cfa88: 0x8fa30828  lw          $v1, 0x828($sp)
    ctx->pc = 0x1cfa88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cfa8c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cfa8cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cfa90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cfa90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cfa94: 0x2012  mflo        $a0
    ctx->pc = 0x1cfa94u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cfa98: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cfa98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cfa9c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cfa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cfaa0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x1cfaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1cfaa4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1CFAA4u;
    {
        const bool branch_taken_0x1cfaa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAA4u;
        // 0x1cfaa8: 0xac440570  sw          $a0, 0x570($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1392), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaa4) {
            ctx->pc = 0x1CF9D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf9d8;
        }
    }
    ctx->pc = 0x1CFAACu;
label_1cfaac:
    // 0x1cfaac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CFAACu;
    {
        const bool branch_taken_0x1cfaac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAACu;
        // 0x1cfab0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaac) {
            ctx->pc = 0x1CFAD0u;
            goto label_1cfad0;
        }
    }
    ctx->pc = 0x1CFAB4u;
    // 0x1cfab4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cfab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cfab8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFAB8u;
    {
        const bool branch_taken_0x1cfab8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAB8u;
        // 0x1cfabc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfab8) {
            ctx->pc = 0x1CFAD0u;
            goto label_1cfad0;
        }
    }
    ctx->pc = 0x1CFAC0u;
    // 0x1cfac0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFAC0u;
    {
        const bool branch_taken_0x1cfac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAC0u;
        // 0x1cfac4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfac0) {
            ctx->pc = 0x1CFAD0u;
            goto label_1cfad0;
        }
    }
    ctx->pc = 0x1CFAC8u;
    // 0x1cfac8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFAC8u;
    {
        const bool branch_taken_0x1cfac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAC8u;
        // 0x1cfacc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfac8) {
            ctx->pc = 0x1CFAD8u;
            goto label_1cfad8;
        }
    }
    ctx->pc = 0x1CFAD0u;
label_1cfad0:
    // 0x1cfad0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cfad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cfad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cfad8:
    // 0x1cfad8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFAD8u;
    {
        const bool branch_taken_0x1cfad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAD8u;
        // 0x1cfadc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfad8) {
            ctx->pc = 0x1CFAF8u;
            goto label_1cfaf8;
        }
    }
    ctx->pc = 0x1CFAE0u;
    // 0x1cfae0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CFAE0u;
    {
        const bool branch_taken_0x1cfae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAE0u;
        // 0x1cfae4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfae0) {
            ctx->pc = 0x1CFB08u;
            goto label_1cfb08;
        }
    }
    ctx->pc = 0x1CFAE8u;
    // 0x1cfae8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CFAE8u;
    SET_GPR_U32(ctx, 31, 0x1CFAF0u);
    ctx->pc = 0x1CFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFAE8u;
    // 0x1cfaec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CFAE8u, 0x1CFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFAF0u;
label_1cfaf0:
    // 0x1cfaf0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFAF0u;
    {
        const bool branch_taken_0x1cfaf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFAF0u;
        // 0x1cfaf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfaf0) {
            ctx->pc = 0x1CFB08u;
            goto label_1cfb08;
        }
    }
    ctx->pc = 0x1CFAF8u;
label_1cfaf8:
    // 0x1cfaf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CFAF8u;
    {
        const bool branch_taken_0x1cfaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfaf8) {
            ctx->pc = 0x1CFB08u;
            goto label_1cfb08;
        }
    }
    ctx->pc = 0x1CFB00u;
    // 0x1cfb00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CFB00u;
    SET_GPR_U32(ctx, 31, 0x1CFB08u);
    ctx->pc = 0x1CFB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFB00u;
    // 0x1cfb04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CFB00u, 0x1CFB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFB08u;
label_1cfb08:
    // 0x1cfb08: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1CFB08u;
    {
        const bool branch_taken_0x1cfb08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB08u;
        // 0x1cfb0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb08) {
            ctx->pc = 0x1CFD18u;
            goto label_1cfd18;
        }
    }
    ctx->pc = 0x1CFB10u;
    // 0x1cfb10: 0x1280002a  beqz        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CFB10u;
    {
        const bool branch_taken_0x1cfb10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB10u;
        // 0x1cfb14: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb10) {
            ctx->pc = 0x1CFBBCu;
            goto label_1cfbbc;
        }
    }
    ctx->pc = 0x1CFB18u;
    // 0x1cfb18: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1cfb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1cfb1c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CFB1Cu;
    {
        const bool branch_taken_0x1cfb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB1Cu;
        // 0x1cfb20: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb1c) {
            ctx->pc = 0x1CFB7Cu;
            goto label_1cfb7c;
        }
    }
    ctx->pc = 0x1CFB24u;
    // 0x1cfb24: 0x27a202b0  addiu       $v0, $sp, 0x2B0
    ctx->pc = 0x1cfb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
label_1cfb28:
    // 0x1cfb28: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x1cfb28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cfb2c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x1cfb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cfb30: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x1cfb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1cfb34: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x1cfb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1cfb38: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x1cfb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cfb3c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x1cfb3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cfb40: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x1cfb40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cfb44: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x1cfb44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cfb48: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x1cfb48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb4c: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x1cfb4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb50: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x1cfb50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb54: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x1cfb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb58: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x1cfb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb5c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x1cfb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb60: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x1cfb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb64: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x1cfb64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfb68: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfb6c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CFB6Cu;
    {
        const bool branch_taken_0x1cfb6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFB6Cu;
        // 0x1cfb70: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfb6c) {
            ctx->pc = 0x1CFB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfb28;
        }
    }
    ctx->pc = 0x1CFB74u;
    // 0x1cfb74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CFB74u;
    {
        const bool branch_taken_0x1cfb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfb74) {
            ctx->pc = 0x1CFBACu;
            goto label_1cfbac;
        }
    }
    ctx->pc = 0x1CFB7Cu;
label_1cfb7c:
    // 0x1cfb7c: 0x27a202b0  addiu       $v0, $sp, 0x2B0
    ctx->pc = 0x1cfb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
label_1cfb80:
    // 0x1cfb80: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x1cfb80u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfb84: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x1cfb84u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cfb88: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x1cfb88u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cfb8c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x1cfb8cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cfb90: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x1cfb90u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x1cfb94: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x1cfb94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x1cfb98: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x1cfb98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x1cfb9c: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x1cfb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x1cfba0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfba4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CFBA4u;
    {
        const bool branch_taken_0x1cfba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBA4u;
        // 0x1cfba8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfba4) {
            ctx->pc = 0x1CFB80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfb80;
        }
    }
    ctx->pc = 0x1CFBACu;
label_1cfbac:
    // 0x1cfbac: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1cfbacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cfbb0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1cfbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cfbb4: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1cfbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfbb8: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1cfbb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cfbbc:
    // 0x1cfbbc: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CFBBCu;
    {
        const bool branch_taken_0x1cfbbc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBBCu;
        // 0x1cfbc0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbbc) {
            ctx->pc = 0x1CFC68u;
            goto label_1cfc68;
        }
    }
    ctx->pc = 0x1CFBC4u;
    // 0x1cfbc4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1cfbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1cfbc8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CFBC8u;
    {
        const bool branch_taken_0x1cfbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFBC8u;
        // 0x1cfbcc: 0x27a302c0  addiu       $v1, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfbc8) {
            ctx->pc = 0x1CFC28u;
            goto label_1cfc28;
        }
    }
    ctx->pc = 0x1CFBD0u;
    // 0x1cfbd0: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cfbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cfbd4:
    // 0x1cfbd4: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x1cfbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cfbd8: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x1cfbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cfbdc: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x1cfbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cfbe0: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x1cfbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cfbe4: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x1cfbe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1cfbe8: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x1cfbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1cfbec: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x1cfbecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cfbf0: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x1cfbf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cfbf4: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x1cfbf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfbf8: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x1cfbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfbfc: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x1cfbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc00: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x1cfc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc04: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x1cfc04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc08: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x1cfc08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc0c: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x1cfc0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc10: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x1cfc10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc14: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfc18: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CFC18u;
    {
        const bool branch_taken_0x1cfc18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC18u;
        // 0x1cfc1c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc18) {
            ctx->pc = 0x1CFBD4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfbd4;
        }
    }
    ctx->pc = 0x1CFC20u;
    // 0x1cfc20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CFC20u;
    {
        const bool branch_taken_0x1cfc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfc20) {
            ctx->pc = 0x1CFC58u;
            goto label_1cfc58;
        }
    }
    ctx->pc = 0x1CFC28u;
label_1cfc28:
    // 0x1cfc28: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cfc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cfc2c:
    // 0x1cfc2c: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x1cfc2cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfc30: 0xdc640008  ld          $a0, 0x8($v1)
    ctx->pc = 0x1cfc30u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cfc34: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x1cfc34u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cfc38: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x1cfc38u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cfc3c: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x1cfc3cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x1cfc40: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x1cfc40u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x1cfc44: 0xfca60010  sd          $a2, 0x10($a1)
    ctx->pc = 0x1cfc44u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 6));
    // 0x1cfc48: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x1cfc48u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x1cfc4c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfc50: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CFC50u;
    {
        const bool branch_taken_0x1cfc50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC50u;
        // 0x1cfc54: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc50) {
            ctx->pc = 0x1CFC2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfc2c;
        }
    }
    ctx->pc = 0x1CFC58u;
label_1cfc58:
    // 0x1cfc58: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x1cfc58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cfc5c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x1cfc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cfc60: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x1cfc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfc64: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x1cfc64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cfc68:
    // 0x1cfc68: 0x12e0002a  beqz        $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CFC68u;
    {
        const bool branch_taken_0x1cfc68 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC68u;
        // 0x1cfc6c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc68) {
            ctx->pc = 0x1CFD14u;
            goto label_1cfd14;
        }
    }
    ctx->pc = 0x1CFC70u;
    // 0x1cfc70: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x1cfc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1cfc74: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CFC74u;
    {
        const bool branch_taken_0x1cfc74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFC74u;
        // 0x1cfc78: 0x27a302c0  addiu       $v1, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfc74) {
            ctx->pc = 0x1CFCD4u;
            goto label_1cfcd4;
        }
    }
    ctx->pc = 0x1CFC7Cu;
    // 0x1cfc7c: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cfc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cfc80:
    // 0x1cfc80: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x1cfc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cfc84: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x1cfc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cfc88: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x1cfc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cfc8c: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x1cfc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cfc90: 0x68640017  ldl         $a0, 0x17($v1)
    ctx->pc = 0x1cfc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cfc94: 0x6c640010  ldr         $a0, 0x10($v1)
    ctx->pc = 0x1cfc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cfc98: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x1cfc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cfc9c: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x1cfc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cfca0: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x1cfca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfca4: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x1cfca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfca8: 0xb0c8000f  sdl         $t0, 0xF($a2)
    ctx->pc = 0x1cfca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcac: 0xb4c80008  sdr         $t0, 0x8($a2)
    ctx->pc = 0x1cfcacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcb0: 0xb0c40017  sdl         $a0, 0x17($a2)
    ctx->pc = 0x1cfcb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcb4: 0xb4c40010  sdr         $a0, 0x10($a2)
    ctx->pc = 0x1cfcb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcb8: 0xb0c5001f  sdl         $a1, 0x1F($a2)
    ctx->pc = 0x1cfcb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcbc: 0xb4c50018  sdr         $a1, 0x18($a2)
    ctx->pc = 0x1cfcbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfcc0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfcc4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CFCC4u;
    {
        const bool branch_taken_0x1cfcc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFCC4u;
        // 0x1cfcc8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfcc4) {
            ctx->pc = 0x1CFC80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfc80;
        }
    }
    ctx->pc = 0x1CFCCCu;
    // 0x1cfccc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CFCCCu;
    {
        const bool branch_taken_0x1cfccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cfccc) {
            ctx->pc = 0x1CFD04u;
            goto label_1cfd04;
        }
    }
    ctx->pc = 0x1CFCD4u;
label_1cfcd4:
    // 0x1cfcd4: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cfcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cfcd8:
    // 0x1cfcd8: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x1cfcd8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cfcdc: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x1cfcdcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cfce0: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x1cfce0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cfce4: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x1cfce4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cfce8: 0xfcc70000  sd          $a3, 0x0($a2)
    ctx->pc = 0x1cfce8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 7));
    // 0x1cfcec: 0xfcc80008  sd          $t0, 0x8($a2)
    ctx->pc = 0x1cfcecu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 8));
    // 0x1cfcf0: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x1cfcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x1cfcf4: 0xfcc50018  sd          $a1, 0x18($a2)
    ctx->pc = 0x1cfcf4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 5));
    // 0x1cfcf8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cfcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cfcfc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CFCFCu;
    {
        const bool branch_taken_0x1cfcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CFD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFCFCu;
        // 0x1cfd00: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfcfc) {
            ctx->pc = 0x1CFCD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cfcd8;
        }
    }
    ctx->pc = 0x1CFD04u;
label_1cfd04:
    // 0x1cfd04: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x1cfd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cfd08: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x1cfd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cfd0c: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x1cfd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cfd10: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x1cfd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cfd14:
    // 0x1cfd14: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cfd14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cfd18:
    // 0x1cfd18: 0x7bb108b0  lq          $s1, 0x8B0($sp)
    ctx->pc = 0x1cfd18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x1cfd1c: 0x7bb008c0  lq          $s0, 0x8C0($sp)
    ctx->pc = 0x1cfd1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
    // 0x1cfd20: 0x7bb208a0  lq          $s2, 0x8A0($sp)
    ctx->pc = 0x1cfd20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
    // 0x1cfd24: 0x7bb30890  lq          $s3, 0x890($sp)
    ctx->pc = 0x1cfd24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
    // 0x1cfd28: 0x7bb40880  lq          $s4, 0x880($sp)
    ctx->pc = 0x1cfd28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x1cfd2c: 0x7bb50870  lq          $s5, 0x870($sp)
    ctx->pc = 0x1cfd2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
    // 0x1cfd30: 0x7bb60860  lq          $s6, 0x860($sp)
    ctx->pc = 0x1cfd30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
    // 0x1cfd34: 0x7bb70850  lq          $s7, 0x850($sp)
    ctx->pc = 0x1cfd34u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
    // 0x1cfd38: 0xdfbf0840  ld          $ra, 0x840($sp)
    ctx->pc = 0x1cfd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2112)));
    // 0x1cfd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD3Cu;
        // 0x1cfd40: 0x27bd08d0  addiu       $sp, $sp, 0x8D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFD44u;
    // 0x1cfd44: 0x0  nop
    ctx->pc = 0x1cfd44u;
    // NOP
}
