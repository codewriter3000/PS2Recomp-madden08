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

// Function: sub_001B9238
// Address: 0x1b9238 - 0x1b9480
void sub_001B9238_0x1b9238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9238_0x1b9238");
#endif

    switch (ctx->pc) {
        case 0x1b926cu: goto label_1b926c;
        case 0x1b9290u: goto label_1b9290;
        case 0x1b92f0u: goto label_1b92f0;
        case 0x1b9328u: goto label_1b9328;
        case 0x1b9330u: goto label_1b9330;
        case 0x1b9354u: goto label_1b9354;
        case 0x1b9394u: goto label_1b9394;
        case 0x1b93bcu: goto label_1b93bc;
        case 0x1b9400u: goto label_1b9400;
        case 0x1b9414u: goto label_1b9414;
        case 0x1b9444u: goto label_1b9444;
        default: break;
    }

    ctx->pc = 0x1b9238u;

    // 0x1b9238: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1b9238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1b923c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x1b923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x1b9240: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x1b9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x1b9244: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x1b9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x1b9248: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x1b9248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x1b924c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x1b924cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x1b9250: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x1b9250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x1b9254: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b9254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b9258: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x1b9258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x1b925c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x1b925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x1b9260: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b9260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b9264: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1B9264u;
    SET_GPR_U32(ctx, 31, 0x1B926Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1B9264u, 0x1B926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B926Cu;
label_1b926c:
    // 0x1b926c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b926cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b9270: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b9270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9274: 0x24a5e670  addiu       $a1, $a1, -0x1990
    ctx->pc = 0x1b9274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960752));
    // 0x1b9278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b927c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1b927cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1b9280: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1b9280u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1b9284: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x1b9284u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1b9288: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B9288u;
    SET_GPR_U32(ctx, 31, 0x1B9290u);
    ctx->pc = 0x1B928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9288u;
    // 0x1b928c: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B9288u, 0x1B9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9290u;
label_1b9290:
    // 0x1b9290: 0x14400068  bnez        $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B9290u;
    {
        const bool branch_taken_0x1b9290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9290u;
        // 0x1b9294: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9290) {
            ctx->pc = 0x1B9434u;
            goto label_1b9434;
        }
    }
    ctx->pc = 0x1B9298u;
    // 0x1b9298: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b9298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b929c: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x1b929cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x1b92a0: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x1B92A0u;
    {
        const bool branch_taken_0x1b92a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92A0u;
        // 0x1b92a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b92a0) {
            ctx->pc = 0x1B9438u;
            goto label_1b9438;
        }
    }
    ctx->pc = 0x1B92A8u;
    // 0x1b92a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1b92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b92ac: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1b92acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1b92b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1b92b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b92b4: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1b92b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b92b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B92B8u;
    {
        const bool branch_taken_0x1b92b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92b8) {
            ctx->pc = 0x1B92BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B92B8u;
            // 0x1b92bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B92C0u;
            goto label_1b92c0;
        }
    }
    ctx->pc = 0x1B92C0u;
label_1b92c0:
    // 0x1b92c0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1b92c0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1b92c4: 0x1012  mflo        $v0
    ctx->pc = 0x1b92c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1b92c8: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x1b92c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1b92cc: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B92CCu;
    {
        const bool branch_taken_0x1b92cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B92D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92CCu;
        // 0x1b92d0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b92cc) {
            ctx->pc = 0x1B9434u;
            goto label_1b9434;
        }
    }
    ctx->pc = 0x1B92D4u;
    // 0x1b92d4: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x1b92d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1b92d8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b92d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b92dc: 0x24a5e6c8  addiu       $a1, $a1, -0x1938
    ctx->pc = 0x1b92dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960840));
    // 0x1b92e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b92e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b92e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b92e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b92e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B92E8u;
    SET_GPR_U32(ctx, 31, 0x1B92F0u);
    ctx->pc = 0x1B92ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92E8u;
    // 0x1b92ec: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B92E8u, 0x1B92F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92F0u;
label_1b92f0:
    // 0x1b92f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b92f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b92f4: 0x14a00055  bnez        $a1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1B92F4u;
    {
        const bool branch_taken_0x1b92f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B92F4u;
        // 0x1b92f8: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b92f4) {
            ctx->pc = 0x1B944Cu;
            goto label_1b944c;
        }
    }
    ctx->pc = 0x1B92FCu;
    // 0x1b92fc: 0xb2102b  sltu        $v0, $a1, $s2
    ctx->pc = 0x1b92fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1b9300: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1B9300u;
    {
        const bool branch_taken_0x1b9300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9300u;
        // 0x1b9304: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9300) {
            ctx->pc = 0x1B944Cu;
            goto label_1b944c;
        }
    }
    ctx->pc = 0x1B9308u;
    // 0x1b9308: 0x27b60014  addiu       $s6, $sp, 0x14
    ctx->pc = 0x1b9308u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1b930c: 0x27b50018  addiu       $s5, $sp, 0x18
    ctx->pc = 0x1b930cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1b9310: 0x27b4001c  addiu       $s4, $sp, 0x1C
    ctx->pc = 0x1b9310u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1b9314: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x1b9314u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1b9318: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1b9318u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1b931c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1b931cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1b9320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b9320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9324: 0x0  nop
    ctx->pc = 0x1b9324u;
    // NOP
label_1b9328:
    // 0x1b9328: 0xc194700  jal         func_651C00
    ctx->pc = 0x1B9328u;
    SET_GPR_U32(ctx, 31, 0x1B9330u);
    ctx->pc = 0x1B932Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9328u;
    // 0x1b932c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1B9328u, 0x1B9330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9330u;
label_1b9330:
    // 0x1b9330: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x1b9330u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9338: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b9338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1b933c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b933cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9340: 0x2445e710  addiu       $a1, $v0, -0x18F0
    ctx->pc = 0x1b9340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960912));
    // 0x1b9344: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1b9344u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9348: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1b9348u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b934c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B934Cu;
    SET_GPR_U32(ctx, 31, 0x1B9354u);
    ctx->pc = 0x1B9350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B934Cu;
    // 0x1b9350: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B934Cu, 0x1B9354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9354u;
label_1b9354:
    // 0x1b9354: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9358: 0x14a00030  bnez        $a1, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B9358u;
    {
        const bool branch_taken_0x1b9358 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9358u;
        // 0x1b935c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9358) {
            ctx->pc = 0x1B941Cu;
            goto label_1b941c;
        }
    }
    ctx->pc = 0x1B9360u;
    // 0x1b9360: 0x97ab0000  lhu         $t3, 0x0($sp)
    ctx->pc = 0x1b9360u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9364: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1b9364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b9368: 0x4b102b  sltu        $v0, $v0, $t3
    ctx->pc = 0x1b9368u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x1b936c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B936Cu;
    {
        const bool branch_taken_0x1b936c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B936Cu;
        // 0x1b9370: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b936c) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9374u;
    // 0x1b9374: 0x8faa0018  lw          $t2, 0x18($sp)
    ctx->pc = 0x1b9374u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b9378: 0x2445e780  addiu       $a1, $v0, -0x1880
    ctx->pc = 0x1b9378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961024));
    // 0x1b937c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b937cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9380: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x1b9380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1b9384: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1b9384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1b9388: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1b9388u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1b938c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B938Cu;
    SET_GPR_U32(ctx, 31, 0x1B9394u);
    ctx->pc = 0x1B9390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B938Cu;
    // 0x1b9390: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B938Cu, 0x1B9394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9394u;
label_1b9394:
    // 0x1b9394: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9398: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B9398u;
    {
        const bool branch_taken_0x1b9398 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9398u;
        // 0x1b939c: 0xa7a00002  sh          $zero, 0x2($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9398) {
            ctx->pc = 0x1B9418u;
            goto label_1b9418;
        }
    }
    ctx->pc = 0x1B93A0u;
    // 0x1b93a0: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1b93a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1b93a4: 0x27c5df50  addiu       $a1, $fp, -0x20B0
    ctx->pc = 0x1b93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958928));
    // 0x1b93a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b93a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b93ac: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x1b93acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x1b93b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1b93b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b93b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B93B4u;
    SET_GPR_U32(ctx, 31, 0x1B93BCu);
    ctx->pc = 0x1B93B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93B4u;
    // 0x1b93b8: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B93B4u, 0x1B93BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93BCu;
label_1b93bc:
    // 0x1b93bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b93bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b93c0: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B93C0u;
    {
        const bool branch_taken_0x1b93c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93C0u;
        // 0x1b93c4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93c0) {
            ctx->pc = 0x1B941Cu;
            goto label_1b941c;
        }
    }
    ctx->pc = 0x1B93C8u;
    // 0x1b93c8: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x1b93c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1b93cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B93CCu;
    {
        const bool branch_taken_0x1b93cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93CCu;
        // 0x1b93d0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93cc) {
            ctx->pc = 0x1B93ECu;
            goto label_1b93ec;
        }
    }
    ctx->pc = 0x1B93D4u;
    // 0x1b93d4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1b93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b93d8: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x1b93d8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x1b93dc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1b93dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b93e0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x1b93e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1b93e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B93E4u;
    {
        const bool branch_taken_0x1b93e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93E4u;
        // 0x1b93e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93e4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B93ECu;
label_1b93ec:
    // 0x1b93ec: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x1b93ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1b93f0:
    // 0x1b93f0: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B93F0u;
    {
        const bool branch_taken_0x1b93f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B93F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93F0u;
        // 0x1b93f4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93f0) {
            ctx->pc = 0x1B941Cu;
            goto label_1b941c;
        }
    }
    ctx->pc = 0x1B93F8u;
    // 0x1b93f8: 0xc194700  jal         func_651C00
    ctx->pc = 0x1B93F8u;
    SET_GPR_U32(ctx, 31, 0x1B9400u);
    ctx->pc = 0x1B93FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93F8u;
    // 0x1b93fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1B93F8u, 0x1B9400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9400u;
label_1b9400:
    // 0x1b9400: 0x26e5e020  addiu       $a1, $s7, -0x1FE0
    ctx->pc = 0x1b9400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294959136));
    // 0x1b9404: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b9404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9408: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1b9408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b940c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B940Cu;
    SET_GPR_U32(ctx, 31, 0x1B9414u);
    ctx->pc = 0x1B9410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B940Cu;
    // 0x1b9410: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B940Cu, 0x1B9414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9414u;
label_1b9414:
    // 0x1b9414: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b9418:
    // 0x1b9418: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b9418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b941c:
    // 0x1b941c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b941cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b9420: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x1b9420u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1b9424: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1B9424u;
    {
        const bool branch_taken_0x1b9424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9424u;
        // 0x1b9428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9424) {
            ctx->pc = 0x1B9328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b9328;
        }
    }
    ctx->pc = 0x1B942Cu;
    // 0x1b942c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B942Cu;
    {
        const bool branch_taken_0x1b942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B942Cu;
        // 0x1b9430: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b942c) {
            ctx->pc = 0x1B944Cu;
            goto label_1b944c;
        }
    }
    ctx->pc = 0x1B9434u;
label_1b9434:
    // 0x1b9434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9438:
    // 0x1b9438: 0x24a5e800  addiu       $a1, $a1, -0x1800
    ctx->pc = 0x1b9438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961152));
    // 0x1b943c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B943Cu;
    SET_GPR_U32(ctx, 31, 0x1B9444u);
    ctx->pc = 0x1B9440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B943Cu;
    // 0x1b9440: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B943Cu, 0x1B9444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9444u;
label_1b9444:
    // 0x1b9444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b9444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9448: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x1b9448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1b944c:
    // 0x1b944c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1b944cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9450: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x1b9450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b9454: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x1b9454u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b9458: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x1b9458u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b945c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x1b945cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9460: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x1b9460u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b9464: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b9464u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9468: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x1b9468u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b946c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x1b946cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9470: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b9470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9474: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9474u;
        // 0x1b9478: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B947Cu;
    // 0x1b947c: 0x0  nop
    ctx->pc = 0x1b947cu;
    // NOP
}
