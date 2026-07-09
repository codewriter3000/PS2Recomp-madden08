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

// Function: sub_00757420
// Address: 0x757420 - 0x7575e0
void sub_00757420_0x757420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00757420_0x757420");
#endif

    switch (ctx->pc) {
        case 0x75748cu: goto label_75748c;
        case 0x757518u: goto label_757518;
        case 0x757528u: goto label_757528;
        case 0x757568u: goto label_757568;
        case 0x757578u: goto label_757578;
        case 0x7575a4u: goto label_7575a4;
        case 0x7575b4u: goto label_7575b4;
        default: break;
    }

    ctx->pc = 0x757420u;

    // 0x757420: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x757420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x757424: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x757424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x757428: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x757428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x75742c: 0x46006046  mov.s       $f1, $f12
    ctx->pc = 0x75742cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[12]);
    // 0x757430: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x757430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x757434: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x757434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x757438: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x757438u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75743c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x75743cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x757440: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x757440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757444: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x757444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x757448: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x757448u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75744c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x75744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x757450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x757450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757454: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x757454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x757458: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x757458u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75745c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75745cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x757460: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x757460u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757464: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x757464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x757468: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x757468u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x75746c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x75746Cu;
    {
        const bool branch_taken_0x75746c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x757470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75746Cu;
        // 0x757470: 0x9253076a  lbu         $s3, 0x76A($s2) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1898)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75746c) {
            ctx->pc = 0x75749Cu;
            goto label_75749c;
        }
    }
    ctx->pc = 0x757474u;
    // 0x757474: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x757474u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x757478: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x757478u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75747c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x75747cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x757480: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x757480u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x757484: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x757484u;
    SET_GPR_U32(ctx, 31, 0x75748Cu);
    ctx->pc = 0x757488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757484u;
    // 0x757488: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x757484u, 0x75748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75748Cu;
label_75748c:
    // 0x75748c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x75748cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x757490: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x757490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x757494: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x757494u;
    {
        const bool branch_taken_0x757494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x757498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757494u;
        // 0x757498: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757494) {
            ctx->pc = 0x7574A8u;
            goto label_7574a8;
        }
    }
    ctx->pc = 0x75749Cu;
label_75749c:
    // 0x75749c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x75749cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7574a0: 0x63638  dsll        $a2, $a2, 24
    ctx->pc = 0x7574a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 24);
    // 0x7574a4: 0x34c60044  ori         $a2, $a2, 0x44
    ctx->pc = 0x7574a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)68);
label_7574a8:
    // 0x7574a8: 0x2662fffe  addiu       $v0, $s3, -0x2
    ctx->pc = 0x7574a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967294));
    // 0x7574ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7574acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7574b0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7574B0u;
    {
        const bool branch_taken_0x7574b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7574B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7574B0u;
        // 0x7574b4: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7574b0) {
            ctx->pc = 0x7574C4u;
            goto label_7574c4;
        }
    }
    ctx->pc = 0x7574B8u;
    // 0x7574b8: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7574B8u;
    {
        const bool branch_taken_0x7574b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7574BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7574B8u;
        // 0x7574bc: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7574b8) {
            ctx->pc = 0x7574CCu;
            goto label_7574cc;
        }
    }
    ctx->pc = 0x7574C0u;
    // 0x7574c0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x7574c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_7574c4:
    // 0x7574c4: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x7574c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x7574c8: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7574c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7574cc:
    // 0x7574cc: 0x3c050005  lui         $a1, 0x5
    ctx->pc = 0x7574ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5 << 16));
    // 0x7574d0: 0x34a5000d  ori         $a1, $a1, 0xD
    ctx->pc = 0x7574d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13);
    // 0x7574d4: 0x24030047  addiu       $v1, $zero, 0x47
    ctx->pc = 0x7574d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x7574d8: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x7574d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x7574dc: 0xfe020128  sd          $v0, 0x128($s0)
    ctx->pc = 0x7574dcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 296), GPR_U64(ctx, 2));
    // 0x7574e0: 0xfe110120  sd          $s1, 0x120($s0)
    ctx->pc = 0x7574e0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 288), GPR_U64(ctx, 17));
    // 0x7574e4: 0xfe030148  sd          $v1, 0x148($s0)
    ctx->pc = 0x7574e4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 328), GPR_U64(ctx, 3));
    // 0x7574e8: 0xfe050140  sd          $a1, 0x140($s0)
    ctx->pc = 0x7574e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 320), GPR_U64(ctx, 5));
    // 0x7574ec: 0xfe040138  sd          $a0, 0x138($s0)
    ctx->pc = 0x7574ecu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 312), GPR_U64(ctx, 4));
    // 0x7574f0: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x7574F0u;
    {
        const bool branch_taken_0x7574f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7574F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7574F0u;
        // 0x7574f4: 0xfe060130  sd          $a2, 0x130($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 304), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7574f0) {
            ctx->pc = 0x757518u;
            goto label_757518;
        }
    }
    ctx->pc = 0x7574F8u;
    // 0x7574f8: 0x2645038c  addiu       $a1, $s2, 0x38C
    ctx->pc = 0x7574f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 908));
    // 0x7574fc: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x7574FCu;
    {
        const bool branch_taken_0x7574fc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x757500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7574FCu;
        // 0x757500: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7574fc) {
            ctx->pc = 0x757510u;
            goto label_757510;
        }
    }
    ctx->pc = 0x757504u;
    // 0x757504: 0x3aa20001  xori        $v0, $s5, 0x1
    ctx->pc = 0x757504u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x757508: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x757508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75750c: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x75750cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_757510:
    // 0x757510: 0xc2055d6  jal         func_815758
    ctx->pc = 0x757510u;
    SET_GPR_U32(ctx, 31, 0x757518u);
    ctx->pc = 0x757514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757510u;
    // 0x757514: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x757510u, 0x757518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757518u;
label_757518:
    // 0x757518: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75751c: 0x264501e4  addiu       $a1, $s2, 0x1E4
    ctx->pc = 0x75751cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 484));
    // 0x757520: 0xc2055d6  jal         func_815758
    ctx->pc = 0x757520u;
    SET_GPR_U32(ctx, 31, 0x757528u);
    ctx->pc = 0x757524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757520u;
    // 0x757524: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x757520u, 0x757528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757528u;
label_757528:
    // 0x757528: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x757528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x75752c: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x75752cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x757530: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x757530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x757534: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x757534u;
    {
        const bool branch_taken_0x757534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757534) {
            ctx->pc = 0x757578u;
            goto label_757578;
        }
    }
    ctx->pc = 0x75753Cu;
    // 0x75753c: 0x8e42074c  lw          $v0, 0x74C($s2)
    ctx->pc = 0x75753cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1868)));
    // 0x757540: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x757540u;
    {
        const bool branch_taken_0x757540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757540) {
            ctx->pc = 0x757578u;
            goto label_757578;
        }
    }
    ctx->pc = 0x757548u;
    // 0x757548: 0x8e420750  lw          $v0, 0x750($s2)
    ctx->pc = 0x757548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1872)));
    // 0x75754c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x75754Cu;
    {
        const bool branch_taken_0x75754c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75754c) {
            ctx->pc = 0x757578u;
            goto label_757578;
        }
    }
    ctx->pc = 0x757554u;
    // 0x757554: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x757554u;
    {
        const bool branch_taken_0x757554 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x757558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757554u;
        // 0x757558: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757554) {
            ctx->pc = 0x757578u;
            goto label_757578;
        }
    }
    ctx->pc = 0x75755Cu;
    // 0x75755c: 0x26450608  addiu       $a1, $s2, 0x608
    ctx->pc = 0x75755cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1544));
    // 0x757560: 0xc2055d6  jal         func_815758
    ctx->pc = 0x757560u;
    SET_GPR_U32(ctx, 31, 0x757568u);
    ctx->pc = 0x757564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757560u;
    // 0x757564: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x757560u, 0x757568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757568u;
label_757568:
    // 0x757568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x757568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75756c: 0x26450534  addiu       $a1, $s2, 0x534
    ctx->pc = 0x75756cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1332));
    // 0x757570: 0xc2055d6  jal         func_815758
    ctx->pc = 0x757570u;
    SET_GPR_U32(ctx, 31, 0x757578u);
    ctx->pc = 0x757574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757570u;
    // 0x757574: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x757570u, 0x757578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757578u;
label_757578:
    // 0x757578: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x757578u;
    {
        const bool branch_taken_0x757578 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x75757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757578u;
        // 0x75757c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757578) {
            ctx->pc = 0x757590u;
            goto label_757590;
        }
    }
    ctx->pc = 0x757580u;
    // 0x757580: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x757580u;
    {
        const bool branch_taken_0x757580 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x757584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757580u;
        // 0x757584: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757580) {
            ctx->pc = 0x757590u;
            goto label_757590;
        }
    }
    ctx->pc = 0x757588u;
    // 0x757588: 0x5662000b  bnel        $s3, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x757588u;
    {
        const bool branch_taken_0x757588 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x757588) {
            ctx->pc = 0x75758Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757588u;
            // 0x75758c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7575B8u;
            goto label_7575b8;
        }
    }
    ctx->pc = 0x757590u;
label_757590:
    // 0x757590: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x757590u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x757594: 0x34211a37  ori         $at, $at, 0x1A37
    ctx->pc = 0x757594u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)6711);
    // 0x757598: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x757598u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75759c: 0xc205478  jal         func_8151E0
    ctx->pc = 0x75759Cu;
    SET_GPR_U32(ctx, 31, 0x7575A4u);
    ctx->pc = 0x7575A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75759Cu;
    // 0x7575a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8151E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8151E0u, 0x75759Cu, 0x7575A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7575A4u;
label_7575a4:
    // 0x7575a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7575a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7575a8: 0x26450460  addiu       $a1, $s2, 0x460
    ctx->pc = 0x7575a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1120));
    // 0x7575ac: 0xc2055d6  jal         func_815758
    ctx->pc = 0x7575ACu;
    SET_GPR_U32(ctx, 31, 0x7575B4u);
    ctx->pc = 0x7575B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7575ACu;
    // 0x7575b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815758u, 0x7575ACu, 0x7575B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7575B4u;
label_7575b4:
    // 0x7575b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7575b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7575b8:
    // 0x7575b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7575b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7575bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7575bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7575c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7575c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7575c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7575c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7575c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7575c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7575cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7575ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7575d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7575d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7575d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7575D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7575D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7575D4u;
        // 0x7575d8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7575D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7575DCu;
    // 0x7575dc: 0x0  nop
    ctx->pc = 0x7575dcu;
    // NOP
}
