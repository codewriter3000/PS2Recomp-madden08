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

// Function: sub_001CF250
// Address: 0x1cf250 - 0x1cf658
void sub_001CF250_0x1cf250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CF250_0x1cf250");
#endif

    switch (ctx->pc) {
        case 0x1cf298u: goto label_1cf298;
        case 0x1cf2d0u: goto label_1cf2d0;
        case 0x1cf2e8u: goto label_1cf2e8;
        case 0x1cf30cu: goto label_1cf30c;
        case 0x1cf400u: goto label_1cf400;
        case 0x1cf418u: goto label_1cf418;
        case 0x1cf438u: goto label_1cf438;
        case 0x1cf490u: goto label_1cf490;
        case 0x1cf4e4u: goto label_1cf4e4;
        case 0x1cf53cu: goto label_1cf53c;
        case 0x1cf590u: goto label_1cf590;
        case 0x1cf5e8u: goto label_1cf5e8;
        default: break;
    }

    ctx->pc = 0x1cf250u;

    // 0x1cf250: 0x27bdf730  addiu       $sp, $sp, -0x8D0
    ctx->pc = 0x1cf250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965040));
    // 0x1cf254: 0x7fb60860  sq          $s6, 0x860($sp)
    ctx->pc = 0x1cf254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2144), GPR_VEC(ctx, 22));
    // 0x1cf258: 0x7fb40880  sq          $s4, 0x880($sp)
    ctx->pc = 0x1cf258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 20));
    // 0x1cf25c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1cf25cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf260: 0x7fb70850  sq          $s7, 0x850($sp)
    ctx->pc = 0x1cf260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2128), GPR_VEC(ctx, 23));
    // 0x1cf264: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1cf264u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf268: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1cf268u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf26c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf26cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf270: 0x7fb008c0  sq          $s0, 0x8C0($sp)
    ctx->pc = 0x1cf270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 16));
    // 0x1cf274: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1cf274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1cf278: 0x7fb108b0  sq          $s1, 0x8B0($sp)
    ctx->pc = 0x1cf278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 17));
    // 0x1cf27c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf280: 0x7fb208a0  sq          $s2, 0x8A0($sp)
    ctx->pc = 0x1cf280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 18));
    // 0x1cf284: 0x7fb30890  sq          $s3, 0x890($sp)
    ctx->pc = 0x1cf284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 19));
    // 0x1cf288: 0x7fb50870  sq          $s5, 0x870($sp)
    ctx->pc = 0x1cf288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2160), GPR_VEC(ctx, 21));
    // 0x1cf28c: 0xffbf0840  sd          $ra, 0x840($sp)
    ctx->pc = 0x1cf28cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2112), GPR_U64(ctx, 31));
    // 0x1cf290: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF290u;
    SET_GPR_U32(ctx, 31, 0x1CF298u);
    ctx->pc = 0x1CF294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF290u;
    // 0x1cf294: 0x27a60820  addiu       $a2, $sp, 0x820 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF290u, 0x1CF298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF298u;
label_1cf298:
    // 0x1cf298: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf29c: 0x160000e2  bnez        $s0, . + 4 + (0xE2 << 2)
    ctx->pc = 0x1CF29Cu;
    {
        const bool branch_taken_0x1cf29c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF29Cu;
        // 0x1cf2a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf29c) {
            ctx->pc = 0x1CF628u;
            goto label_1cf628;
        }
    }
    ctx->pc = 0x1CF2A4u;
    // 0x1cf2a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cf2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cf2a8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cf2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cf2ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cf2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cf2b0: 0x24a548e8  addiu       $a1, $a1, 0x48E8
    ctx->pc = 0x1cf2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18664));
    // 0x1cf2b4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1cf2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1cf2b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2bc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cf2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cf2c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf2c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2c4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1cf2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cf2c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF2C8u;
    SET_GPR_U32(ctx, 31, 0x1CF2D0u);
    ctx->pc = 0x1CF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF2C8u;
    // 0x1cf2cc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF2C8u, 0x1CF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF2D0u;
label_1cf2d0:
    // 0x1cf2d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2d4: 0x16000039  bnez        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1CF2D4u;
    {
        const bool branch_taken_0x1cf2d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF2D4u;
        // 0x1cf2d8: 0x24110028  addiu       $s1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf2d4) {
            ctx->pc = 0x1CF3BCu;
            goto label_1cf3bc;
        }
    }
    ctx->pc = 0x1CF2DCu;
    // 0x1cf2dc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1cf2dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1cf2e0: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x1cf2e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1cf2e4: 0x27b202c0  addiu       $s2, $sp, 0x2C0
    ctx->pc = 0x1cf2e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
label_1cf2e8:
    // 0x1cf2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cf2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2ec: 0x26a54e60  addiu       $a1, $s5, 0x4E60
    ctx->pc = 0x1cf2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 20064));
    // 0x1cf2f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cf2f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf2f4: 0x27a70824  addiu       $a3, $sp, 0x824
    ctx->pc = 0x1cf2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2084));
    // 0x1cf2f8: 0x27a80828  addiu       $t0, $sp, 0x828
    ctx->pc = 0x1cf2f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2088));
    // 0x1cf2fc: 0x27a9082c  addiu       $t1, $sp, 0x82C
    ctx->pc = 0x1cf2fcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2092));
    // 0x1cf300: 0x27aa0830  addiu       $t2, $sp, 0x830
    ctx->pc = 0x1cf300u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
    // 0x1cf304: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CF304u;
    SET_GPR_U32(ctx, 31, 0x1CF30Cu);
    ctx->pc = 0x1CF308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF304u;
    // 0x1cf308: 0x27ab0834  addiu       $t3, $sp, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CF304u, 0x1CF30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF30Cu;
label_1cf30c:
    // 0x1cf30c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cf30cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cf310: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF310u;
    {
        const bool branch_taken_0x1cf310 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF310u;
        // 0x1cf314: 0x8fa60820  lw          $a2, 0x820($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf310) {
            ctx->pc = 0x1CF3BCu;
            goto label_1cf3bc;
        }
    }
    ctx->pc = 0x1CF318u;
    // 0x1cf318: 0x8fa4082c  lw          $a0, 0x82C($sp)
    ctx->pc = 0x1cf318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2092)));
    // 0x1cf31c: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1cf31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cf320: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cf320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cf324: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1cf324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cf328: 0x8fa20828  lw          $v0, 0x828($sp)
    ctx->pc = 0x1cf328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cf32c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cf32cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cf330: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CF330u;
    {
        const bool branch_taken_0x1cf330 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf330) {
            ctx->pc = 0x1CF334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CF330u;
            // 0x1cf334: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CF338u;
            goto label_1cf338;
        }
    }
    ctx->pc = 0x1CF338u;
label_1cf338:
    // 0x1cf338: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf33c: 0x2012  mflo        $a0
    ctx->pc = 0x1cf33cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cf340: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cf340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cf344: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1cf344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1cf348: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cf348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cf34c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1cf34cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1cf350: 0x8fa60820  lw          $a2, 0x820($sp)
    ctx->pc = 0x1cf350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x1cf354: 0x8fa40830  lw          $a0, 0x830($sp)
    ctx->pc = 0x1cf354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2096)));
    // 0x1cf358: 0x61842  srl         $v1, $a2, 1
    ctx->pc = 0x1cf358u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cf35c: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cf35cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cf360: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1cf360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1cf364: 0x8fa20828  lw          $v0, 0x828($sp)
    ctx->pc = 0x1cf364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cf368: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cf368u;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cf36c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1cf36cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1cf370: 0x2012  mflo        $a0
    ctx->pc = 0x1cf370u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cf374: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cf374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cf378: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1cf378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1cf37c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cf37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cf380: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1cf380u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1cf384: 0x8fa60820  lw          $a2, 0x820($sp)
    ctx->pc = 0x1cf384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2080)));
    // 0x1cf388: 0x8fa40834  lw          $a0, 0x834($sp)
    ctx->pc = 0x1cf388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2100)));
    // 0x1cf38c: 0x61042  srl         $v0, $a2, 1
    ctx->pc = 0x1cf38cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x1cf390: 0x8fa50824  lw          $a1, 0x824($sp)
    ctx->pc = 0x1cf390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2084)));
    // 0x1cf394: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1cf394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1cf398: 0x8fa30828  lw          $v1, 0x828($sp)
    ctx->pc = 0x1cf398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2088)));
    // 0x1cf39c: 0x86001b  divu        $zero, $a0, $a2
    ctx->pc = 0x1cf39cu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1cf3a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1cf3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1cf3a4: 0x2012  mflo        $a0
    ctx->pc = 0x1cf3a4u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1cf3a8: 0xb12818  mult        $a1, $a1, $s1
    ctx->pc = 0x1cf3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1cf3ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1cf3acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1cf3b0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x1cf3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x1cf3b4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1CF3B4u;
    {
        const bool branch_taken_0x1cf3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3B4u;
        // 0x1cf3b8: 0xac440570  sw          $a0, 0x570($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 1392), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3b4) {
            ctx->pc = 0x1CF2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf2e8;
        }
    }
    ctx->pc = 0x1CF3BCu;
label_1cf3bc:
    // 0x1cf3bc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CF3BCu;
    {
        const bool branch_taken_0x1cf3bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3BCu;
        // 0x1cf3c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3bc) {
            ctx->pc = 0x1CF3E0u;
            goto label_1cf3e0;
        }
    }
    ctx->pc = 0x1CF3C4u;
    // 0x1cf3c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cf3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cf3c8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF3C8u;
    {
        const bool branch_taken_0x1cf3c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3C8u;
        // 0x1cf3cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3c8) {
            ctx->pc = 0x1CF3E0u;
            goto label_1cf3e0;
        }
    }
    ctx->pc = 0x1CF3D0u;
    // 0x1cf3d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF3D0u;
    {
        const bool branch_taken_0x1cf3d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3D0u;
        // 0x1cf3d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3d0) {
            ctx->pc = 0x1CF3E0u;
            goto label_1cf3e0;
        }
    }
    ctx->pc = 0x1CF3D8u;
    // 0x1cf3d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF3D8u;
    {
        const bool branch_taken_0x1cf3d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3D8u;
        // 0x1cf3dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3d8) {
            ctx->pc = 0x1CF3E8u;
            goto label_1cf3e8;
        }
    }
    ctx->pc = 0x1CF3E0u;
label_1cf3e0:
    // 0x1cf3e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cf3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cf3e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cf3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cf3e8:
    // 0x1cf3e8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CF3E8u;
    {
        const bool branch_taken_0x1cf3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3E8u;
        // 0x1cf3ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3e8) {
            ctx->pc = 0x1CF408u;
            goto label_1cf408;
        }
    }
    ctx->pc = 0x1CF3F0u;
    // 0x1cf3f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CF3F0u;
    {
        const bool branch_taken_0x1cf3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF3F0u;
        // 0x1cf3f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf3f0) {
            ctx->pc = 0x1CF418u;
            goto label_1cf418;
        }
    }
    ctx->pc = 0x1CF3F8u;
    // 0x1cf3f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF3F8u;
    SET_GPR_U32(ctx, 31, 0x1CF400u);
    ctx->pc = 0x1CF3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF3F8u;
    // 0x1cf3fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF3F8u, 0x1CF400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF400u;
label_1cf400:
    // 0x1cf400: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CF400u;
    {
        const bool branch_taken_0x1cf400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF400u;
        // 0x1cf404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf400) {
            ctx->pc = 0x1CF418u;
            goto label_1cf418;
        }
    }
    ctx->pc = 0x1CF408u;
label_1cf408:
    // 0x1cf408: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CF408u;
    {
        const bool branch_taken_0x1cf408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf408) {
            ctx->pc = 0x1CF418u;
            goto label_1cf418;
        }
    }
    ctx->pc = 0x1CF410u;
    // 0x1cf410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CF410u;
    SET_GPR_U32(ctx, 31, 0x1CF418u);
    ctx->pc = 0x1CF414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CF410u;
    // 0x1cf414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CF410u, 0x1CF418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CF418u;
label_1cf418:
    // 0x1cf418: 0x16000083  bnez        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1CF418u;
    {
        const bool branch_taken_0x1cf418 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CF41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF418u;
        // 0x1cf41c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf418) {
            ctx->pc = 0x1CF628u;
            goto label_1cf628;
        }
    }
    ctx->pc = 0x1CF420u;
    // 0x1cf420: 0x1280002a  beqz        $s4, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF420u;
    {
        const bool branch_taken_0x1cf420 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF420u;
        // 0x1cf424: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf420) {
            ctx->pc = 0x1CF4CCu;
            goto label_1cf4cc;
        }
    }
    ctx->pc = 0x1CF428u;
    // 0x1cf428: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1cf428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1cf42c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CF42Cu;
    {
        const bool branch_taken_0x1cf42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF42Cu;
        // 0x1cf430: 0x27a30010  addiu       $v1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf42c) {
            ctx->pc = 0x1CF48Cu;
            goto label_1cf48c;
        }
    }
    ctx->pc = 0x1CF434u;
    // 0x1cf434: 0x27a202b0  addiu       $v0, $sp, 0x2B0
    ctx->pc = 0x1cf434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
label_1cf438:
    // 0x1cf438: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x1cf438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf43c: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x1cf43cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf440: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x1cf440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1cf444: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x1cf444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1cf448: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x1cf448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cf44c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x1cf44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cf450: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x1cf450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cf454: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x1cf454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cf458: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x1cf458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf45c: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x1cf45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf460: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x1cf460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf464: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x1cf464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf468: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x1cf468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf46c: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x1cf46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf470: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x1cf470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf474: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x1cf474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf478: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf47c: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CF47Cu;
    {
        const bool branch_taken_0x1cf47c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF47Cu;
        // 0x1cf480: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf47c) {
            ctx->pc = 0x1CF438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf438;
        }
    }
    ctx->pc = 0x1CF484u;
    // 0x1cf484: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CF484u;
    {
        const bool branch_taken_0x1cf484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf484) {
            ctx->pc = 0x1CF4BCu;
            goto label_1cf4bc;
        }
    }
    ctx->pc = 0x1CF48Cu;
label_1cf48c:
    // 0x1cf48c: 0x27a202b0  addiu       $v0, $sp, 0x2B0
    ctx->pc = 0x1cf48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
label_1cf490:
    // 0x1cf490: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x1cf490u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cf494: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x1cf494u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cf498: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x1cf498u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cf49c: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x1cf49cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cf4a0: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x1cf4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x1cf4a4: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x1cf4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x1cf4a8: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x1cf4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x1cf4ac: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x1cf4acu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x1cf4b0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf4b4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CF4B4u;
    {
        const bool branch_taken_0x1cf4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4B4u;
        // 0x1cf4b8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4b4) {
            ctx->pc = 0x1CF490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf490;
        }
    }
    ctx->pc = 0x1CF4BCu;
label_1cf4bc:
    // 0x1cf4bc: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x1cf4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1cf4c0: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x1cf4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1cf4c4: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x1cf4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf4c8: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x1cf4c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf4cc:
    // 0x1cf4cc: 0x12c0002a  beqz        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF4CCu;
    {
        const bool branch_taken_0x1cf4cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4CCu;
        // 0x1cf4d0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4cc) {
            ctx->pc = 0x1CF578u;
            goto label_1cf578;
        }
    }
    ctx->pc = 0x1CF4D4u;
    // 0x1cf4d4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1cf4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x1cf4d8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CF4D8u;
    {
        const bool branch_taken_0x1cf4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF4D8u;
        // 0x1cf4dc: 0x27a302c0  addiu       $v1, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf4d8) {
            ctx->pc = 0x1CF538u;
            goto label_1cf538;
        }
    }
    ctx->pc = 0x1CF4E0u;
    // 0x1cf4e0: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cf4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cf4e4:
    // 0x1cf4e4: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x1cf4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cf4e8: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x1cf4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cf4ec: 0x6864000f  ldl         $a0, 0xF($v1)
    ctx->pc = 0x1cf4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf4f0: 0x6c640008  ldr         $a0, 0x8($v1)
    ctx->pc = 0x1cf4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf4f4: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x1cf4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x1cf4f8: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x1cf4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x1cf4fc: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x1cf4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cf500: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x1cf500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cf504: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x1cf504u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf508: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x1cf508u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf50c: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x1cf50cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf510: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x1cf510u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf514: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x1cf514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf518: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x1cf518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf51c: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x1cf51cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf520: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x1cf520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf524: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf528: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CF528u;
    {
        const bool branch_taken_0x1cf528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF528u;
        // 0x1cf52c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf528) {
            ctx->pc = 0x1CF4E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf4e4;
        }
    }
    ctx->pc = 0x1CF530u;
    // 0x1cf530: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CF530u;
    {
        const bool branch_taken_0x1cf530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf530) {
            ctx->pc = 0x1CF568u;
            goto label_1cf568;
        }
    }
    ctx->pc = 0x1CF538u;
label_1cf538:
    // 0x1cf538: 0x27a20560  addiu       $v0, $sp, 0x560
    ctx->pc = 0x1cf538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1376));
label_1cf53c:
    // 0x1cf53c: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x1cf53cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cf540: 0xdc640008  ld          $a0, 0x8($v1)
    ctx->pc = 0x1cf540u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cf544: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x1cf544u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cf548: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x1cf548u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cf54c: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x1cf54cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x1cf550: 0xfca40008  sd          $a0, 0x8($a1)
    ctx->pc = 0x1cf550u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 4));
    // 0x1cf554: 0xfca60010  sd          $a2, 0x10($a1)
    ctx->pc = 0x1cf554u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 6));
    // 0x1cf558: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x1cf558u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x1cf55c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf560: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CF560u;
    {
        const bool branch_taken_0x1cf560 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF560u;
        // 0x1cf564: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf560) {
            ctx->pc = 0x1CF53Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf53c;
        }
    }
    ctx->pc = 0x1CF568u;
label_1cf568:
    // 0x1cf568: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x1cf568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cf56c: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x1cf56cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cf570: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x1cf570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf574: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x1cf574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf578:
    // 0x1cf578: 0x12e0002a  beqz        $s7, . + 4 + (0x2A << 2)
    ctx->pc = 0x1CF578u;
    {
        const bool branch_taken_0x1cf578 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF578u;
        // 0x1cf57c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf578) {
            ctx->pc = 0x1CF624u;
            goto label_1cf624;
        }
    }
    ctx->pc = 0x1CF580u;
    // 0x1cf580: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x1cf580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
    // 0x1cf584: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1CF584u;
    {
        const bool branch_taken_0x1cf584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CF588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF584u;
        // 0x1cf588: 0x27a30570  addiu       $v1, $sp, 0x570 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 1392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf584) {
            ctx->pc = 0x1CF5E4u;
            goto label_1cf5e4;
        }
    }
    ctx->pc = 0x1CF58Cu;
    // 0x1cf58c: 0x27a20810  addiu       $v0, $sp, 0x810
    ctx->pc = 0x1cf58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
label_1cf590:
    // 0x1cf590: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x1cf590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cf594: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x1cf594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cf598: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x1cf598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x1cf59c: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x1cf59cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x1cf5a0: 0x68640017  ldl         $a0, 0x17($v1)
    ctx->pc = 0x1cf5a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x1cf5a4: 0x6c640010  ldr         $a0, 0x10($v1)
    ctx->pc = 0x1cf5a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x1cf5a8: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x1cf5a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x1cf5ac: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x1cf5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x1cf5b0: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x1cf5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5b4: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x1cf5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5b8: 0xb0c8000f  sdl         $t0, 0xF($a2)
    ctx->pc = 0x1cf5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5bc: 0xb4c80008  sdr         $t0, 0x8($a2)
    ctx->pc = 0x1cf5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5c0: 0xb0c40017  sdl         $a0, 0x17($a2)
    ctx->pc = 0x1cf5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5c4: 0xb4c40010  sdr         $a0, 0x10($a2)
    ctx->pc = 0x1cf5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5c8: 0xb0c5001f  sdl         $a1, 0x1F($a2)
    ctx->pc = 0x1cf5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5cc: 0xb4c50018  sdr         $a1, 0x18($a2)
    ctx->pc = 0x1cf5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf5d0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf5d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf5d4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1CF5D4u;
    {
        const bool branch_taken_0x1cf5d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF5D4u;
        // 0x1cf5d8: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf5d4) {
            ctx->pc = 0x1CF590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf590;
        }
    }
    ctx->pc = 0x1CF5DCu;
    // 0x1cf5dc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CF5DCu;
    {
        const bool branch_taken_0x1cf5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cf5dc) {
            ctx->pc = 0x1CF614u;
            goto label_1cf614;
        }
    }
    ctx->pc = 0x1CF5E4u;
label_1cf5e4:
    // 0x1cf5e4: 0x27a20810  addiu       $v0, $sp, 0x810
    ctx->pc = 0x1cf5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
label_1cf5e8:
    // 0x1cf5e8: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x1cf5e8u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1cf5ec: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x1cf5ecu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1cf5f0: 0xdc640010  ld          $a0, 0x10($v1)
    ctx->pc = 0x1cf5f0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1cf5f4: 0xdc650018  ld          $a1, 0x18($v1)
    ctx->pc = 0x1cf5f4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1cf5f8: 0xfcc70000  sd          $a3, 0x0($a2)
    ctx->pc = 0x1cf5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 7));
    // 0x1cf5fc: 0xfcc80008  sd          $t0, 0x8($a2)
    ctx->pc = 0x1cf5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 8));
    // 0x1cf600: 0xfcc40010  sd          $a0, 0x10($a2)
    ctx->pc = 0x1cf600u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 4));
    // 0x1cf604: 0xfcc50018  sd          $a1, 0x18($a2)
    ctx->pc = 0x1cf604u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 5));
    // 0x1cf608: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1cf608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1cf60c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CF60Cu;
    {
        const bool branch_taken_0x1cf60c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CF610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF60Cu;
        // 0x1cf610: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cf60c) {
            ctx->pc = 0x1CF5E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cf5e8;
        }
    }
    ctx->pc = 0x1CF614u;
label_1cf614:
    // 0x1cf614: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x1cf614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x1cf618: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x1cf618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x1cf61c: 0xb0c70007  sdl         $a3, 0x7($a2)
    ctx->pc = 0x1cf61cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1cf620: 0xb4c70000  sdr         $a3, 0x0($a2)
    ctx->pc = 0x1cf620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_1cf624:
    // 0x1cf624: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cf624u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cf628:
    // 0x1cf628: 0x7bb108b0  lq          $s1, 0x8B0($sp)
    ctx->pc = 0x1cf628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x1cf62c: 0x7bb008c0  lq          $s0, 0x8C0($sp)
    ctx->pc = 0x1cf62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
    // 0x1cf630: 0x7bb208a0  lq          $s2, 0x8A0($sp)
    ctx->pc = 0x1cf630u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
    // 0x1cf634: 0x7bb30890  lq          $s3, 0x890($sp)
    ctx->pc = 0x1cf634u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
    // 0x1cf638: 0x7bb40880  lq          $s4, 0x880($sp)
    ctx->pc = 0x1cf638u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x1cf63c: 0x7bb50870  lq          $s5, 0x870($sp)
    ctx->pc = 0x1cf63cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2160)));
    // 0x1cf640: 0x7bb60860  lq          $s6, 0x860($sp)
    ctx->pc = 0x1cf640u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2144)));
    // 0x1cf644: 0x7bb70850  lq          $s7, 0x850($sp)
    ctx->pc = 0x1cf644u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2128)));
    // 0x1cf648: 0xdfbf0840  ld          $ra, 0x840($sp)
    ctx->pc = 0x1cf648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2112)));
    // 0x1cf64c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CF64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CF650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CF64Cu;
        // 0x1cf650: 0x27bd08d0  addiu       $sp, $sp, 0x8D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CF64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CF654u;
    // 0x1cf654: 0x0  nop
    ctx->pc = 0x1cf654u;
    // NOP
}
