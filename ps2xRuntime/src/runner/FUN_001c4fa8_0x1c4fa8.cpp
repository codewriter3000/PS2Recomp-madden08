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

// Function: FUN_001c4fa8
// Address: 0x1c4fa8 - 0x1c5560
void FUN_001c4fa8_0x1c4fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c4fa8_0x1c4fa8");
#endif

    switch (ctx->pc) {
        case 0x1c4ff4u: goto label_1c4ff4;
        case 0x1c5028u: goto label_1c5028;
        case 0x1c5030u: goto label_1c5030;
        case 0x1c5080u: goto label_1c5080;
        case 0x1c5098u: goto label_1c5098;
        case 0x1c50acu: goto label_1c50ac;
        case 0x1c50c0u: goto label_1c50c0;
        case 0x1c50d4u: goto label_1c50d4;
        case 0x1c5174u: goto label_1c5174;
        case 0x1c518cu: goto label_1c518c;
        case 0x1c51b8u: goto label_1c51b8;
        case 0x1c525cu: goto label_1c525c;
        case 0x1c5288u: goto label_1c5288;
        case 0x1c5298u: goto label_1c5298;
        case 0x1c52e0u: goto label_1c52e0;
        case 0x1c5304u: goto label_1c5304;
        case 0x1c5358u: goto label_1c5358;
        case 0x1c53a0u: goto label_1c53a0;
        case 0x1c53e0u: goto label_1c53e0;
        case 0x1c5434u: goto label_1c5434;
        case 0x1c5460u: goto label_1c5460;
        case 0x1c54b4u: goto label_1c54b4;
        case 0x1c54e0u: goto label_1c54e0;
        default: break;
    }

    ctx->pc = 0x1c4fa8u;

    // 0x1c4fa8: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x1c4fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x1c4fac: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x1c4facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x1c4fb0: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x1c4fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x1c4fb4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1c4fb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4fb8: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x1c4fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x1c4fbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c4fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4fc0: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x1c4fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x1c4fc4: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x1c4fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x1c4fc8: 0x7fb701b0  sq          $s7, 0x1B0($sp)
    ctx->pc = 0x1c4fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 23));
    // 0x1c4fcc: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x1c4fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x1c4fd0: 0x7fb601c0  sq          $s6, 0x1C0($sp)
    ctx->pc = 0x1c4fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 22));
    // 0x1c4fd4: 0x7fbe01a0  sq          $fp, 0x1A0($sp)
    ctx->pc = 0x1c4fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 30));
    // 0x1c4fd8: 0xffbf0190  sd          $ra, 0x190($sp)
    ctx->pc = 0x1c4fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 400), GPR_U64(ctx, 31));
    // 0x1c4fdc: 0xafa50178  sw          $a1, 0x178($sp)
    ctx->pc = 0x1c4fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 5));
    // 0x1c4fe0: 0xafa6017c  sw          $a2, 0x17C($sp)
    ctx->pc = 0x1c4fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 6));
    // 0x1c4fe4: 0xafa70180  sw          $a3, 0x180($sp)
    ctx->pc = 0x1c4fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 7));
    // 0x1c4fe8: 0xafa80184  sw          $t0, 0x184($sp)
    ctx->pc = 0x1c4fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 8));
    // 0x1c4fec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C4FECu;
    SET_GPR_U32(ctx, 31, 0x1C4FF4u);
    ctx->pc = 0x1C4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4FECu;
    // 0x1c4ff0: 0xafa90188  sw          $t1, 0x188($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C4FECu, 0x1C4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4FF4u;
label_1c4ff4:
    // 0x1c4ff4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1c4ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c4ff8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x1c4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c4ffc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1c4ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1c5000: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C5000u;
    {
        const bool branch_taken_0x1c5000 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5000) {
            ctx->pc = 0x1C5004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5000u;
            // 0x1c5004: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5008u;
            goto label_1c5008;
        }
    }
    ctx->pc = 0x1C5008u;
label_1c5008:
    // 0x1c5008: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x1c5008u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c500c: 0x27b500b0  addiu       $s5, $sp, 0xB0
    ctx->pc = 0x1c500cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c5010: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x1c5010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c5014: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x1c5014u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c5018: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1c5018u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c501c: 0x2012  mflo        $a0
    ctx->pc = 0x1c501cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1c5020: 0xafa4018c  sw          $a0, 0x18C($sp)
    ctx->pc = 0x1c5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 4));
    // 0x1c5024: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c5024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c5028:
    // 0x1c5028: 0xc191352  jal         func_644D48
    ctx->pc = 0x1C5028u;
    SET_GPR_U32(ctx, 31, 0x1C5030u);
    ctx->pc = 0x1C502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5028u;
    // 0x1c502c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D48u, 0x1C5028u, 0x1C5030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5030u;
label_1c5030:
    // 0x1c5030: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x1c5030u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c5034: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c5034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c5038: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x1c5038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
    // 0x1c503c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1c503cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1c5040: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x1c5040u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x1c5044: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x1c5044u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c5048: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C5048u;
    {
        const bool branch_taken_0x1c5048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5048u;
        // 0x1c504c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5048) {
            ctx->pc = 0x1C5028u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5028;
        }
    }
    ctx->pc = 0x1C5050u;
    // 0x1c5050: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c5050u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c5054: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c5058: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c505c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c505cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5060: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x1c5060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x1c5064: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c5064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c5068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c506c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c506cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c5070: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c5070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5074: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1c5074u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c5078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C5078u;
    SET_GPR_U32(ctx, 31, 0x1C5080u);
    ctx->pc = 0x1C507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5078u;
    // 0x1c507c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C5078u, 0x1C5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5080u;
label_1c5080:
    // 0x1c5080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5084: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c5084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5088: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c5088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c508c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c508cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5090: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C5090u;
    SET_GPR_U32(ctx, 31, 0x1C5098u);
    ctx->pc = 0x1C5094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5090u;
    // 0x1c5094: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C5090u, 0x1C5098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5098u;
label_1c5098:
    // 0x1c5098: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c5098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c509c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c509cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c50a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c50a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c50a4: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C50A4u;
    SET_GPR_U32(ctx, 31, 0x1C50ACu);
    ctx->pc = 0x1C50A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50A4u;
    // 0x1c50a8: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C50A4u, 0x1C50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50ACu;
label_1c50ac:
    // 0x1c50ac: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C50ACu;
    {
        const bool branch_taken_0x1c50ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C50ACu;
        // 0x1c50b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c50ac) {
            ctx->pc = 0x1C5130u;
            goto label_1c5130;
        }
    }
    ctx->pc = 0x1C50B4u;
    // 0x1c50b4: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1c50b4u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1c50b8: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x1c50b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c50bc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c50bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c50c0:
    // 0x1c50c0: 0x27c52100  addiu       $a1, $fp, 0x2100
    ctx->pc = 0x1c50c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 8448));
    // 0x1c50c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1c50c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c50c8: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x1c50c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1c50cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C50CCu;
    SET_GPR_U32(ctx, 31, 0x1C50D4u);
    ctx->pc = 0x1C50D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C50CCu;
    // 0x1c50d0: 0x27a80154  addiu       $t0, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C50CCu, 0x1C50D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C50D4u;
label_1c50d4:
    // 0x1c50d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c50d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c50d8: 0x16200015  bnez        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C50D8u;
    {
        const bool branch_taken_0x1c50d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C50DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C50D8u;
        // 0x1c50dc: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c50d8) {
            ctx->pc = 0x1C5130u;
            goto label_1c5130;
        }
    }
    ctx->pc = 0x1C50E0u;
    // 0x1c50e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c50e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c50e4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x1c50e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x1c50e8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c50e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c50ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c50ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c50f0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c50f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c50f4: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1c50f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c50f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C50F8u;
    {
        const bool branch_taken_0x1c50f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C50FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C50F8u;
        // 0x1c50fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c50f8) {
            ctx->pc = 0x1C5108u;
            goto label_1c5108;
        }
    }
    ctx->pc = 0x1C5100u;
    // 0x1c5100: 0x14560002  bne         $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5100u;
    {
        const bool branch_taken_0x1c5100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x1c5100) {
            ctx->pc = 0x1C510Cu;
            goto label_1c510c;
        }
    }
    ctx->pc = 0x1C5108u;
label_1c5108:
    // 0x1c5108: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c5108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c510c:
    // 0x1c510c: 0x14900006  bne         $a0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C510Cu;
    {
        const bool branch_taken_0x1c510c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x1C5110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C510Cu;
        // 0x1c5110: 0x8fa30150  lw          $v1, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c510c) {
            ctx->pc = 0x1C5128u;
            goto label_1c5128;
        }
    }
    ctx->pc = 0x1C5114u;
    // 0x1c5114: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c5114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c5118: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x1c5118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1c511c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c511cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c5120: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c5120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c5124: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c5124u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1c5128:
    // 0x1c5128: 0x1220ffe5  beqz        $s1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1C5128u;
    {
        const bool branch_taken_0x1c5128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5128u;
        // 0x1c512c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5128) {
            ctx->pc = 0x1C50C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c50c0;
        }
    }
    ctx->pc = 0x1C5130u;
label_1c5130:
    // 0x1c5130: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5130u;
    {
        const bool branch_taken_0x1c5130 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5130u;
        // 0x1c5134: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5130) {
            ctx->pc = 0x1C5154u;
            goto label_1c5154;
        }
    }
    ctx->pc = 0x1C5138u;
    // 0x1c5138: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c5138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c513c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C513Cu;
    {
        const bool branch_taken_0x1c513c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C513Cu;
        // 0x1c5140: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c513c) {
            ctx->pc = 0x1C5154u;
            goto label_1c5154;
        }
    }
    ctx->pc = 0x1C5144u;
    // 0x1c5144: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C5144u;
    {
        const bool branch_taken_0x1c5144 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5144u;
        // 0x1c5148: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5144) {
            ctx->pc = 0x1C5154u;
            goto label_1c5154;
        }
    }
    ctx->pc = 0x1C514Cu;
    // 0x1c514c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C514Cu;
    {
        const bool branch_taken_0x1c514c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C514Cu;
        // 0x1c5150: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c514c) {
            ctx->pc = 0x1C515Cu;
            goto label_1c515c;
        }
    }
    ctx->pc = 0x1C5154u;
label_1c5154:
    // 0x1c5154: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c5154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c515c:
    // 0x1c515c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C515Cu;
    {
        const bool branch_taken_0x1c515c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C515Cu;
        // 0x1c5160: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c515c) {
            ctx->pc = 0x1C517Cu;
            goto label_1c517c;
        }
    }
    ctx->pc = 0x1C5164u;
    // 0x1c5164: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5164u;
    {
        const bool branch_taken_0x1c5164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5164u;
        // 0x1c5168: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5164) {
            ctx->pc = 0x1C518Cu;
            goto label_1c518c;
        }
    }
    ctx->pc = 0x1C516Cu;
    // 0x1c516c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C516Cu;
    SET_GPR_U32(ctx, 31, 0x1C5174u);
    ctx->pc = 0x1C5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C516Cu;
    // 0x1c5170: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C516Cu, 0x1C5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5174u;
label_1c5174:
    // 0x1c5174: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5174u;
    {
        const bool branch_taken_0x1c5174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5174u;
        // 0x1c5178: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5174) {
            ctx->pc = 0x1C518Cu;
            goto label_1c518c;
        }
    }
    ctx->pc = 0x1C517Cu;
label_1c517c:
    // 0x1c517c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C517Cu;
    {
        const bool branch_taken_0x1c517c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c517c) {
            ctx->pc = 0x1C5180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C517Cu;
            // 0x1c5180: 0xafa00158  sw          $zero, 0x158($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5190u;
            goto label_1c5190;
        }
    }
    ctx->pc = 0x1C5184u;
    // 0x1c5184: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C5184u;
    SET_GPR_U32(ctx, 31, 0x1C518Cu);
    ctx->pc = 0x1C5188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5184u;
    // 0x1c5188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C5184u, 0x1C518Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C518Cu;
label_1c518c:
    // 0x1c518c: 0xafa00158  sw          $zero, 0x158($sp)
    ctx->pc = 0x1c518cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 0));
label_1c5190:
    // 0x1c5190: 0xafa0015c  sw          $zero, 0x15C($sp)
    ctx->pc = 0x1c5190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 0));
    // 0x1c5194: 0x1620002c  bnez        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x1C5194u;
    {
        const bool branch_taken_0x1c5194 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5194u;
        // 0x1c5198: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5194) {
            ctx->pc = 0x1C5248u;
            goto label_1c5248;
        }
    }
    ctx->pc = 0x1C519Cu;
    // 0x1c519c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x1c519cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51a0: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x1c51a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51a4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c51a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c51a8: 0x27a90158  addiu       $t1, $sp, 0x158
    ctx->pc = 0x1c51a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1c51ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c51acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c51b0: 0x27a8015c  addiu       $t0, $sp, 0x15C
    ctx->pc = 0x1c51b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c51b4: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x1c51b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_1c51b8:
    // 0x1c51b8: 0x103080  sll         $a2, $s0, 2
    ctx->pc = 0x1c51b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c51bc: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x1c51bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1c51c0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c51c4: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x1c51c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x1c51c8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1c51c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1c51cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C51CCu;
    {
        const bool branch_taken_0x1c51cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C51CCu;
        // 0x1c51d0: 0x1020c2  srl         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c51cc) {
            ctx->pc = 0x1C51ECu;
            goto label_1c51ec;
        }
    }
    ctx->pc = 0x1C51D4u;
    // 0x1c51d4: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x1c51d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1c51d8: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x1c51d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x1c51dc: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x1c51dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1c51e0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c51e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c51e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c51e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c51e8: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c51e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c51ec:
    // 0x1c51ec: 0x1462821  addu        $a1, $t2, $a2
    ctx->pc = 0x1c51ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1c51f0: 0x1661021  addu        $v0, $t3, $a2
    ctx->pc = 0x1c51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 6)));
    // 0x1c51f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c51f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c51f8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c51f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c51fc: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1c51fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c5200: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C5200u;
    {
        const bool branch_taken_0x1c5200 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5200u;
        // 0x1c5204: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5200) {
            ctx->pc = 0x1C5228u;
            goto label_1c5228;
        }
    }
    ctx->pc = 0x1C5208u;
    // 0x1c5208: 0x1020c2  srl         $a0, $s0, 3
    ctx->pc = 0x1c5208u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x1c520c: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x1c520cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x1c5210: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1c5210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1c5214: 0x671804  sllv        $v1, $a3, $v1
    ctx->pc = 0x1c5214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 3) & 0x1F));
    // 0x1c5218: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1c5218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c521c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c521cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c5220: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x1c5220u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c5224: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1c5224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1c5228:
    // 0x1c5228: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1c5228u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1c522c: 0x2e030011  sltiu       $v1, $s0, 0x11
    ctx->pc = 0x1c522cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c5230: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1C5230u;
    {
        const bool branch_taken_0x1c5230 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5230u;
        // 0x1c5234: 0x8fa2017c  lw          $v0, 0x17C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5230) {
            ctx->pc = 0x1C51B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c51b8;
        }
    }
    ctx->pc = 0x1C5238u;
    // 0x1c5238: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x1c5238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x1c523c: 0x8fa30158  lw          $v1, 0x158($sp)
    ctx->pc = 0x1c523cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x1c5240: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1c5240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1c5244: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1c5244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
label_1c5248:
    // 0x1c5248: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c5248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c524c: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x1c524cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x1c5250: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c5250u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5254: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C5254u;
    SET_GPR_U32(ctx, 31, 0x1C525Cu);
    ctx->pc = 0x1C5258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5254u;
    // 0x1c5258: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C5254u, 0x1C525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C525Cu;
label_1c525c:
    // 0x1c525c: 0x56200021  bnel        $s1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1C525Cu;
    {
        const bool branch_taken_0x1c525c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c525c) {
            ctx->pc = 0x1C5260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C525Cu;
            // 0x1c5260: 0xafa00164  sw          $zero, 0x164($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C52E4u;
            goto label_1c52e4;
        }
    }
    ctx->pc = 0x1C5264u;
    // 0x1c5264: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1c5264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5268: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c5268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c526c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c526cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5270: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c5270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5274: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c5274u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5278: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c5278u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c527c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c527cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5280: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x1C5280u;
    SET_GPR_U32(ctx, 31, 0x1C5288u);
    ctx->pc = 0x1C5284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5280u;
    // 0x1c5284: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x1C5280u, 0x1C5288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5288u;
label_1c5288:
    // 0x1c5288: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1c5288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c528c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c528cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5290: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5290u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5294: 0x0  nop
    ctx->pc = 0x1c5294u;
    // NOP
label_1c5298:
    // 0x1c5298: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1c5298u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c529c: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1c529cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c52a0: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x1c52a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1c52a4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1c52a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1c52a8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1c52a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c52ac: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1c52acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1c52b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c52b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c52b4: 0x2e040011  sltiu       $a0, $s0, 0x11
    ctx->pc = 0x1c52b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c52b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1c52b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1c52bc: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C52BCu;
    {
        const bool branch_taken_0x1c52bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C52C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52BCu;
        // 0x1c52c0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52bc) {
            ctx->pc = 0x1C5298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5298;
        }
    }
    ctx->pc = 0x1C52C4u;
    // 0x1c52c4: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C52C4u;
    {
        const bool branch_taken_0x1c52c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52C4u;
        // 0x1c52c8: 0xafa00164  sw          $zero, 0x164($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52c4) {
            ctx->pc = 0x1C52E4u;
            goto label_1c52e4;
        }
    }
    ctx->pc = 0x1C52CCu;
    // 0x1c52cc: 0x8fa5018c  lw          $a1, 0x18C($sp)
    ctx->pc = 0x1c52ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x1c52d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c52d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c52d4: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1c52d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c52d8: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1C52D8u;
    SET_GPR_U32(ctx, 31, 0x1C52E0u);
    ctx->pc = 0x1C52DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C52D8u;
    // 0x1c52dc: 0x27a70164  addiu       $a3, $sp, 0x164 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1C52D8u, 0x1C52E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C52E0u;
label_1c52e0:
    // 0x1c52e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c52e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c52e4:
    // 0x1c52e4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C52E4u;
    {
        const bool branch_taken_0x1c52e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C52E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C52E4u;
        // 0x1c52e8: 0xafa00168  sw          $zero, 0x168($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c52e4) {
            ctx->pc = 0x1C5308u;
            goto label_1c5308;
        }
    }
    ctx->pc = 0x1C52ECu;
    // 0x1c52ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c52ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c52f0: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1c52f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c52f4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x1c52f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c52f8: 0x27a70160  addiu       $a3, $sp, 0x160
    ctx->pc = 0x1c52f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c52fc: 0xc191382  jal         func_644E08
    ctx->pc = 0x1C52FCu;
    SET_GPR_U32(ctx, 31, 0x1C5304u);
    ctx->pc = 0x1C5300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C52FCu;
    // 0x1c5300: 0x27a80168  addiu       $t0, $sp, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644E08u, 0x1C52FCu, 0x1C5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5304u;
label_1c5304:
    // 0x1c5304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5308:
    // 0x1c5308: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C5308u;
    {
        const bool branch_taken_0x1c5308 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5308u;
        // 0x1c530c: 0xafa0016c  sw          $zero, 0x16C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5308) {
            ctx->pc = 0x1C5320u;
            goto label_1c5320;
        }
    }
    ctx->pc = 0x1C5310u;
    // 0x1c5310: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x1c5310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1c5314: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x1c5314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x1c5318: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1c5318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1c531c: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1c531cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
label_1c5320:
    // 0x1c5320: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x1c5320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c5324: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c5324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c5328: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c5328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c532c: 0x16200075  bnez        $s1, . + 4 + (0x75 << 2)
    ctx->pc = 0x1C532Cu;
    {
        const bool branch_taken_0x1c532c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C532Cu;
        // 0x1c5330: 0xafb00170  sw          $s0, 0x170($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c532c) {
            ctx->pc = 0x1C5504u;
            goto label_1c5504;
        }
    }
    ctx->pc = 0x1C5334u;
    // 0x1c5334: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x1c5334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x1c5338: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C5338u;
    {
        const bool branch_taken_0x1c5338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5338u;
        // 0x1c533c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5338) {
            ctx->pc = 0x1C535Cu;
            goto label_1c535c;
        }
    }
    ctx->pc = 0x1C5340u;
    // 0x1c5340: 0xafa00154  sw          $zero, 0x154($sp)
    ctx->pc = 0x1c5340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 0));
    // 0x1c5344: 0x27a5016c  addiu       $a1, $sp, 0x16C
    ctx->pc = 0x1c5344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
    // 0x1c5348: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c5348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c534c: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c534cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c5350: 0xc07128e  jal         func_1C4A38
    ctx->pc = 0x1C5350u;
    SET_GPR_U32(ctx, 31, 0x1C5358u);
    ctx->pc = 0x1C5354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5350u;
    // 0x1c5354: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A38u, 0x1C5350u, 0x1C5358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5358u;
label_1c5358:
    // 0x1c5358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c535c:
    // 0x1c535c: 0x1620006a  bnez        $s1, . + 4 + (0x6A << 2)
    ctx->pc = 0x1C535Cu;
    {
        const bool branch_taken_0x1c535c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C535Cu;
        // 0x1c5360: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c535c) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C5364u;
    // 0x1c5364: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x1c5364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c5368: 0x1450000e  bne         $v0, $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C5368u;
    {
        const bool branch_taken_0x1c5368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1C536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5368u;
        // 0x1c536c: 0x8fa20168  lw          $v0, 0x168($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5368) {
            ctx->pc = 0x1C53A4u;
            goto label_1c53a4;
        }
    }
    ctx->pc = 0x1C5370u;
    // 0x1c5370: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C5370u;
    {
        const bool branch_taken_0x1c5370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5370u;
        // 0x1c5374: 0x8f83d7c0  lw          $v1, -0x2840($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5370) {
            ctx->pc = 0x1C53A4u;
            goto label_1c53a4;
        }
    }
    ctx->pc = 0x1C5378u;
    // 0x1c5378: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1c5378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c537c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C537Cu;
    {
        const bool branch_taken_0x1c537c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C537Cu;
        // 0x1c5380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c537c) {
            ctx->pc = 0x1C53A4u;
            goto label_1c53a4;
        }
    }
    ctx->pc = 0x1C5384u;
    // 0x1c5384: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c5384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5388: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c5388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c538c: 0x27a50168  addiu       $a1, $sp, 0x168
    ctx->pc = 0x1c538cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1c5390: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c5390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c5394: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c5394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c5398: 0xc07128e  jal         func_1C4A38
    ctx->pc = 0x1C5398u;
    SET_GPR_U32(ctx, 31, 0x1C53A0u);
    ctx->pc = 0x1C539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5398u;
    // 0x1c539c: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A38u, 0x1C5398u, 0x1C53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53A0u;
label_1c53a0:
    // 0x1c53a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c53a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c53a4:
    // 0x1c53a4: 0x16200058  bnez        $s1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1C53A4u;
    {
        const bool branch_taken_0x1c53a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C53A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53A4u;
        // 0x1c53a8: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53a4) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C53ACu;
    // 0x1c53ac: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x1c53acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c53b0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c53b4: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C53B4u;
    {
        const bool branch_taken_0x1c53b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C53B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53B4u;
        // 0x1c53b8: 0x8fa20164  lw          $v0, 0x164($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53b4) {
            ctx->pc = 0x1C53E4u;
            goto label_1c53e4;
        }
    }
    ctx->pc = 0x1C53BCu;
    // 0x1c53bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C53BCu;
    {
        const bool branch_taken_0x1c53bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C53C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53BCu;
        // 0x1c53c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53bc) {
            ctx->pc = 0x1C53E4u;
            goto label_1c53e4;
        }
    }
    ctx->pc = 0x1C53C4u;
    // 0x1c53c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c53c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c53c8: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c53c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c53cc: 0x27a50164  addiu       $a1, $sp, 0x164
    ctx->pc = 0x1c53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1c53d0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1c53d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c53d4: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c53d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c53d8: 0xc07128e  jal         func_1C4A38
    ctx->pc = 0x1C53D8u;
    SET_GPR_U32(ctx, 31, 0x1C53E0u);
    ctx->pc = 0x1C53DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C53D8u;
    // 0x1c53dc: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A38u, 0x1C53D8u, 0x1C53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C53E0u;
label_1c53e0:
    // 0x1c53e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c53e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c53e4:
    // 0x1c53e4: 0x16200048  bnez        $s1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1C53E4u;
    {
        const bool branch_taken_0x1c53e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53E4u;
        // 0x1c53e8: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53e4) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C53ECu;
    // 0x1c53ec: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x1c53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c53f0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c53f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c53f4: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C53F4u;
    {
        const bool branch_taken_0x1c53f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C53F4u;
        // 0x1c53f8: 0x8f83d7c0  lw          $v1, -0x2840($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c53f4) {
            ctx->pc = 0x1C5464u;
            goto label_1c5464;
        }
    }
    ctx->pc = 0x1C53FCu;
    // 0x1c53fc: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1c53fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c5400: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C5400u;
    {
        const bool branch_taken_0x1c5400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5400u;
        // 0x1c5404: 0x27b00168  addiu       $s0, $sp, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5400) {
            ctx->pc = 0x1C5464u;
            goto label_1c5464;
        }
    }
    ctx->pc = 0x1C5408u;
    // 0x1c5408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c540c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c540cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c5410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c5410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5414: 0xafa00168  sw          $zero, 0x168($sp)
    ctx->pc = 0x1c5414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
    // 0x1c5418: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c5418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c541c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1c541cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c5420: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c5420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5424: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c5424u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5428: 0x27a90160  addiu       $t1, $sp, 0x160
    ctx->pc = 0x1c5428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1c542c: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1C542Cu;
    SET_GPR_U32(ctx, 31, 0x1C5434u);
    ctx->pc = 0x1C5430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C542Cu;
    // 0x1c5430: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1C542Cu, 0x1C5434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5434u;
label_1c5434:
    // 0x1c5434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5438: 0x16200033  bnez        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C5438u;
    {
        const bool branch_taken_0x1c5438 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5438u;
        // 0x1c543c: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5438) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C5440u;
    // 0x1c5440: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x1c5440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1c5444: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C5444u;
    {
        const bool branch_taken_0x1c5444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5444u;
        // 0x1c5448: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5444) {
            ctx->pc = 0x1C5464u;
            goto label_1c5464;
        }
    }
    ctx->pc = 0x1C544Cu;
    // 0x1c544c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c544cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5450: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c5450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5454: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c5454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c5458: 0xc07128e  jal         func_1C4A38
    ctx->pc = 0x1C5458u;
    SET_GPR_U32(ctx, 31, 0x1C5460u);
    ctx->pc = 0x1C545Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5458u;
    // 0x1c545c: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A38u, 0x1C5458u, 0x1C5460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5460u;
label_1c5460:
    // 0x1c5460: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c5460u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5464:
    // 0x1c5464: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C5464u;
    {
        const bool branch_taken_0x1c5464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5464u;
        // 0x1c5468: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5464) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C546Cu;
    // 0x1c546c: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x1c546cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c5470: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1c5470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1c5474: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C5474u;
    {
        const bool branch_taken_0x1c5474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5474u;
        // 0x1c5478: 0x8f83d7c0  lw          $v1, -0x2840($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5474) {
            ctx->pc = 0x1C54E4u;
            goto label_1c54e4;
        }
    }
    ctx->pc = 0x1C547Cu;
    // 0x1c547c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1c547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1c5480: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C5480u;
    {
        const bool branch_taken_0x1c5480 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5480u;
        // 0x1c5484: 0x27b00168  addiu       $s0, $sp, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5480) {
            ctx->pc = 0x1C54E4u;
            goto label_1c54e4;
        }
    }
    ctx->pc = 0x1C5488u;
    // 0x1c5488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c548c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x1c548cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
    // 0x1c5490: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c5490u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5494: 0xafa00168  sw          $zero, 0x168($sp)
    ctx->pc = 0x1c5494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 0));
    // 0x1c5498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c5498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c549c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1c549cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c54a0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1c54a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c54a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c54a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54a8: 0x27a9015c  addiu       $t1, $sp, 0x15C
    ctx->pc = 0x1c54a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 348));
    // 0x1c54ac: 0xc1912bc  jal         func_644AF0
    ctx->pc = 0x1C54ACu;
    SET_GPR_U32(ctx, 31, 0x1C54B4u);
    ctx->pc = 0x1C54B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C54ACu;
    // 0x1c54b0: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644AF0u, 0x1C54ACu, 0x1C54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54B4u;
label_1c54b4:
    // 0x1c54b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c54b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54b8: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1C54B8u;
    {
        const bool branch_taken_0x1c54b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54B8u;
        // 0x1c54bc: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54b8) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C54C0u;
    // 0x1c54c0: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x1c54c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x1c54c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C54C4u;
    {
        const bool branch_taken_0x1c54c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54C4u;
        // 0x1c54c8: 0x8fa60154  lw          $a2, 0x154($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54c4) {
            ctx->pc = 0x1C54E4u;
            goto label_1c54e4;
        }
    }
    ctx->pc = 0x1C54CCu;
    // 0x1c54cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1c54ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54d0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c54d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c54d4: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x1c54d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c54d8: 0xc07128e  jal         func_1C4A38
    ctx->pc = 0x1C54D8u;
    SET_GPR_U32(ctx, 31, 0x1C54E0u);
    ctx->pc = 0x1C54DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C54D8u;
    // 0x1c54dc: 0x27a80174  addiu       $t0, $sp, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4A38u, 0x1C54D8u, 0x1C54E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C54E0u;
label_1c54e0:
    // 0x1c54e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c54e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c54e4:
    // 0x1c54e4: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C54E4u;
    {
        const bool branch_taken_0x1c54e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54E4u;
        // 0x1c54e8: 0x8fa30180  lw          $v1, 0x180($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54e4) {
            ctx->pc = 0x1C5508u;
            goto label_1c5508;
        }
    }
    ctx->pc = 0x1C54ECu;
    // 0x1c54ec: 0x8fa20154  lw          $v0, 0x154($sp)
    ctx->pc = 0x1c54ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x1c54f0: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x1c54f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c54f4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c54f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c54f8: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x1c54f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1c54fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C54FCu;
    {
        const bool branch_taken_0x1c54fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C54FCu;
        // 0x1c5500: 0x8fa30174  lw          $v1, 0x174($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c54fc) {
            ctx->pc = 0x1C5520u;
            goto label_1c5520;
        }
    }
    ctx->pc = 0x1C5504u;
label_1c5504:
    // 0x1c5504: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x1c5504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_1c5508:
    // 0x1c5508: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c5508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c550c: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x1c550cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c5510: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1c5510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1c5514: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x1c5514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x1c5518: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c5518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c551c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c551cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c5520:
    // 0x1c5520: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1c5520u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1c5524: 0x8fa40188  lw          $a0, 0x188($sp)
    ctx->pc = 0x1c5524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x1c5528: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1c5528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1c552c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1c552cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5530: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x1c5530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c5534: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x1c5534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1c5538: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x1c5538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1c553c: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x1c553cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c5540: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x1c5540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c5544: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x1c5544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1c5548: 0x7bb601c0  lq          $s6, 0x1C0($sp)
    ctx->pc = 0x1c5548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1c554c: 0x7bb701b0  lq          $s7, 0x1B0($sp)
    ctx->pc = 0x1c554cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c5550: 0x7bbe01a0  lq          $fp, 0x1A0($sp)
    ctx->pc = 0x1c5550u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c5554: 0xdfbf0190  ld          $ra, 0x190($sp)
    ctx->pc = 0x1c5554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c5558: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5558u;
        // 0x1c555c: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5560u;
}
