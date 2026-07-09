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

// Function: FUN_0018f658
// Address: 0x18f658 - 0x190090
void FUN_0018f658_0x18f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018f658_0x18f658");
#endif

    switch (ctx->pc) {
        case 0x18f698u: goto label_18f698;
        case 0x18f6acu: goto label_18f6ac;
        case 0x18f6b8u: goto label_18f6b8;
        case 0x18f6c4u: goto label_18f6c4;
        case 0x18f6d0u: goto label_18f6d0;
        case 0x18f6dcu: goto label_18f6dc;
        case 0x18f6ecu: goto label_18f6ec;
        case 0x18f708u: goto label_18f708;
        case 0x18f834u: goto label_18f834;
        case 0x18f900u: goto label_18f900;
        case 0x18f914u: goto label_18f914;
        case 0x18f924u: goto label_18f924;
        case 0x18f938u: goto label_18f938;
        case 0x18fc94u: goto label_18fc94;
        case 0x18fcb0u: goto label_18fcb0;
        case 0x18fcc8u: goto label_18fcc8;
        case 0x19004cu: goto label_19004c;
        case 0x190054u: goto label_190054;
        default: break;
    }

    ctx->pc = 0x18f658u;

    // 0x18f658: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x18f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x18f65c: 0x7fb00280  sq          $s0, 0x280($sp)
    ctx->pc = 0x18f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 16));
    // 0x18f660: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18f660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f664: 0x7fb10270  sq          $s1, 0x270($sp)
    ctx->pc = 0x18f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 17));
    // 0x18f668: 0x7fb20260  sq          $s2, 0x260($sp)
    ctx->pc = 0x18f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 18));
    // 0x18f66c: 0x7fb30250  sq          $s3, 0x250($sp)
    ctx->pc = 0x18f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 19));
    // 0x18f670: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x18f670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f674: 0x7fb40240  sq          $s4, 0x240($sp)
    ctx->pc = 0x18f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 20));
    // 0x18f678: 0x7fb50230  sq          $s5, 0x230($sp)
    ctx->pc = 0x18f678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 21));
    // 0x18f67c: 0x7fb60220  sq          $s6, 0x220($sp)
    ctx->pc = 0x18f67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 22));
    // 0x18f680: 0x7fb70210  sq          $s7, 0x210($sp)
    ctx->pc = 0x18f680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 23));
    // 0x18f684: 0x7fbe0200  sq          $fp, 0x200($sp)
    ctx->pc = 0x18f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 30));
    // 0x18f688: 0xffbf01f0  sd          $ra, 0x1F0($sp)
    ctx->pc = 0x18f688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 496), GPR_U64(ctx, 31));
    // 0x18f68c: 0xe7b50298  swc1        $f21, 0x298($sp)
    ctx->pc = 0x18f68cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 664), bits); }
    // 0x18f690: 0xc063d00  jal         func_18F400
    ctx->pc = 0x18F690u;
    SET_GPR_U32(ctx, 31, 0x18F698u);
    ctx->pc = 0x18F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F690u;
    // 0x18f694: 0xe7b40290  swc1        $f20, 0x290($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 656), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F400u, 0x18F690u, 0x18F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F698u;
label_18f698:
    // 0x18f698: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x18f698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x18f69c: 0x1043026e  beq         $v0, $v1, . + 4 + (0x26E << 2)
    ctx->pc = 0x18F69Cu;
    {
        const bool branch_taken_0x18f69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x18F6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F69Cu;
        // 0x18f6a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f69c) {
            ctx->pc = 0x190058u;
            goto label_190058;
        }
    }
    ctx->pc = 0x18F6A4u;
    // 0x18f6a4: 0xc063d88  jal         func_18F620
    ctx->pc = 0x18F6A4u;
    SET_GPR_U32(ctx, 31, 0x18F6ACu);
    ctx->pc = 0x18F620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F620u, 0x18F6A4u, 0x18F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6ACu;
label_18f6ac:
    // 0x18f6ac: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x18f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x18f6b0: 0xc063d4a  jal         func_18F528
    ctx->pc = 0x18F6B0u;
    SET_GPR_U32(ctx, 31, 0x18F6B8u);
    ctx->pc = 0x18F6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F6B0u;
    // 0x18f6b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F528u, 0x18F6B0u, 0x18F6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6B8u;
label_18f6b8:
    // 0x18f6b8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x18f6b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6bc: 0xc063d00  jal         func_18F400
    ctx->pc = 0x18F6BCu;
    SET_GPR_U32(ctx, 31, 0x18F6C4u);
    ctx->pc = 0x18F6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F6BCu;
    // 0x18f6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F400u, 0x18F6BCu, 0x18F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6C4u;
label_18f6c4:
    // 0x18f6c4: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x18f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x18f6c8: 0xc063d30  jal         func_18F4C0
    ctx->pc = 0x18F6C8u;
    SET_GPR_U32(ctx, 31, 0x18F6D0u);
    ctx->pc = 0x18F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F6C8u;
    // 0x18f6cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F4C0u, 0x18F6C8u, 0x18F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6D0u;
label_18f6d0:
    // 0x18f6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6d4: 0xc063d0e  jal         func_18F438
    ctx->pc = 0x18F6D4u;
    SET_GPR_U32(ctx, 31, 0x18F6DCu);
    ctx->pc = 0x18F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F6D4u;
    // 0x18f6d8: 0xafa20168  sw          $v0, 0x168($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F438u, 0x18F6D4u, 0x18F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6DCu;
label_18f6dc:
    // 0x18f6dc: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x18f6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x18f6e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18f6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f6e4: 0xc18f084  jal         func_63C210
    ctx->pc = 0x18F6E4u;
    SET_GPR_U32(ctx, 31, 0x18F6ECu);
    ctx->pc = 0x18F6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F6E4u;
    // 0x18f6e8: 0x92050028  lbu         $a1, 0x28($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C210u, 0x18F6E4u, 0x18F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F6ECu;
label_18f6ec:
    // 0x18f6ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F6ECu;
    {
        const bool branch_taken_0x18f6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6ECu;
        // 0x18f6f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6ec) {
            ctx->pc = 0x18F6FCu;
            goto label_18f6fc;
        }
    }
    ctx->pc = 0x18F6F4u;
    // 0x18f6f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18F6F4u;
    {
        const bool branch_taken_0x18f6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6F4u;
        // 0x18f6f8: 0x92020028  lbu         $v0, 0x28($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6f4) {
            ctx->pc = 0x18F708u;
            goto label_18f708;
        }
    }
    ctx->pc = 0x18F6FCu;
label_18f6fc:
    // 0x18f6fc: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x18f6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x18f700: 0xc18f0a2  jal         func_63C288
    ctx->pc = 0x18F700u;
    SET_GPR_U32(ctx, 31, 0x18F708u);
    ctx->pc = 0x18F704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F700u;
    // 0x18f704: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C288u, 0x18F700u, 0x18F708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F708u;
label_18f708:
    // 0x18f708: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x18f708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x18f70c: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x18f70cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18f710: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x18f710u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x18f714: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x18f714u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x18f718: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18f718u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f71c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18f71cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f720: 0x0  nop
    ctx->pc = 0x18f720u;
    // NOP
    // 0x18f724: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f728: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x18f728u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x18f72c: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x18f72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x18f730: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18f730u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x18f734: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x18f734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18f738: 0x2c64004c  sltiu       $a0, $v1, 0x4C
    ctx->pc = 0x18f738u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x18f73c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18f73cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18f740: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f740u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18f744: 0x44121000  mfc1        $s2, $f2
    ctx->pc = 0x18f744u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x18f748: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F748u;
    {
        const bool branch_taken_0x18f748 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f748) {
            ctx->pc = 0x18F75Cu;
            goto label_18f75c;
        }
    }
    ctx->pc = 0x18F750u;
    // 0x18f750: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x18f750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x18f754: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18f754u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x18f758: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x18f758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_18f75c:
    // 0x18f75c: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x18f75cu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f760: 0x0  nop
    ctx->pc = 0x18f760u;
    // NOP
    // 0x18f764: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18f764u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f768: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x18f768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x18f76c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x18f76cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x18f770: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x18f770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x18f774: 0x9203000e  lbu         $v1, 0xE($s0)
    ctx->pc = 0x18f774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x18f778: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x18f778u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x18f77c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x18f77cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x18f780: 0x2c63004c  sltiu       $v1, $v1, 0x4C
    ctx->pc = 0x18f780u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x18f784: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x18f784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18f788: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f788u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18f78c: 0x44111000  mfc1        $s1, $f2
    ctx->pc = 0x18f78cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x18f790: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f790u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f794: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x18f794u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18f798: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F798u;
    {
        const bool branch_taken_0x18f798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F798u;
        // 0x18f79c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f798) {
            ctx->pc = 0x18F7ACu;
            goto label_18f7ac;
        }
    }
    ctx->pc = 0x18F7A0u;
    // 0x18f7a0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x18f7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x18f7a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18f7a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x18f7a8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x18f7a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_18f7ac:
    // 0x18f7ac: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18F7ACu;
    {
        const bool branch_taken_0x18f7ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f7ac) {
            ctx->pc = 0x18F7C8u;
            goto label_18f7c8;
        }
    }
    ctx->pc = 0x18F7B4u;
    // 0x18f7b4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x18f7b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x18f7b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18f7b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x18f7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18f7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f7c0: 0x0  nop
    ctx->pc = 0x18f7c0u;
    // NOP
    // 0x18f7c4: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x18f7c4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_18f7c8:
    // 0x18f7c8: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x18f7c8u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f7cc: 0x0  nop
    ctx->pc = 0x18f7ccu;
    // NOP
    // 0x18f7d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f7d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f7d4: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x18f7d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x18f7d8: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x18f7d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x18f7dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f7e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18f7e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f7e4: 0x0  nop
    ctx->pc = 0x18f7e4u;
    // NOP
    // 0x18f7e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18f7e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f7ec: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x18f7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x18f7f0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x18f7f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x18f7f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x18f7f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18f7f8: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x18f7f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x18f7fc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18f7fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f800: 0x0  nop
    ctx->pc = 0x18f800u;
    // NOP
    // 0x18f804: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18f804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18f808: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18f808u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18f80c: 0x460008e4  .word       0x460008E4                   # cvt.w.s     $f3, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f80cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18f810: 0x44021800  mfc1        $v0, $f3
    ctx->pc = 0x18f810u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x18f814: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x18f814u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x18f818: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x18f818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x18f81c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f81cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f820: 0x44130800  mfc1        $s3, $f1
    ctx->pc = 0x18f820u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x18f824: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f824u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f828: 0x44160800  mfc1        $s6, $f1
    ctx->pc = 0x18f828u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x18f82c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F82Cu;
    SET_GPR_U32(ctx, 31, 0x18F834u);
    ctx->pc = 0x18F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F82Cu;
    // 0x18f830: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F82Cu, 0x18F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F834u;
label_18f834:
    // 0x18f834: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x18f834u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x18f838: 0x92030042  lbu         $v1, 0x42($s0)
    ctx->pc = 0x18f838u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18f83c: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x18f83cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x18f840: 0x921e000d  lbu         $fp, 0xD($s0)
    ctx->pc = 0x18f840u;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x18f844: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x18f844u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18f848: 0x0  nop
    ctx->pc = 0x18f848u;
    // NOP
    // 0x18f84c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x18f84cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x18f850: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x18f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    // 0x18f854: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x18f854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x18f858: 0x46141842  mul.s       $f1, $f3, $f20
    ctx->pc = 0x18f858u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x18f85c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f85cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f860: 0x0  nop
    ctx->pc = 0x18f860u;
    // NOP
    // 0x18f864: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18f864u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18f868: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f868u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x18f86c: 0xe7a40178  swc1        $f4, 0x178($sp)
    ctx->pc = 0x18f86cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x18f870: 0x46150082  mul.s       $f2, $f0, $f21
    ctx->pc = 0x18f870u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x18f874: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18f874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18f878: 0x46001064  .word       0x46001064                   # cvt.w.s     $f1, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f878u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f87c: 0xe7a10180  swc1        $f1, 0x180($sp)
    ctx->pc = 0x18f87cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x18f880: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f880u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f884: 0xe7a1017c  swc1        $f1, 0x17C($sp)
    ctx->pc = 0x18f884u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 380), bits); }
    // 0x18f888: 0x1680000a  bnez        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x18F888u;
    {
        const bool branch_taken_0x18f888 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F888u;
        // 0x18f88c: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f888) {
            ctx->pc = 0x18F8B4u;
            goto label_18f8b4;
        }
    }
    ctx->pc = 0x18F890u;
    // 0x18f890: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x18f890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x18f894: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x18f894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x18f898: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18f898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f89c: 0x0  nop
    ctx->pc = 0x18f89cu;
    // NOP
    // 0x18f8a0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x18f8a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x18f8a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f8a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x18f8a8: 0x44170800  mfc1        $s7, $f1
    ctx->pc = 0x18f8a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 23, bits); }
    // 0x18f8ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18F8ACu;
    {
        const bool branch_taken_0x18f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8ACu;
        // 0x18f8b0: 0x9203004d  lbu         $v1, 0x4D($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8ac) {
            ctx->pc = 0x18F8B8u;
            goto label_18f8b8;
        }
    }
    ctx->pc = 0x18F8B4u;
label_18f8b4:
    // 0x18f8b4: 0x9203004d  lbu         $v1, 0x4D($s0)
    ctx->pc = 0x18f8b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
label_18f8b8:
    // 0x18f8b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f8bc: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18F8BCu;
    {
        const bool branch_taken_0x18f8bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8BCu;
        // 0x18f8c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8bc) {
            ctx->pc = 0x18F908u;
            goto label_18f908;
        }
    }
    ctx->pc = 0x18F8C4u;
    // 0x18f8c4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x18f8c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x18f8c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F8C8u;
    {
        const bool branch_taken_0x18f8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8C8u;
        // 0x18f8cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8c8) {
            ctx->pc = 0x18F8E0u;
            goto label_18f8e0;
        }
    }
    ctx->pc = 0x18F8D0u;
    // 0x18f8d0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x18F8D0u;
    {
        const bool branch_taken_0x18f8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8D0u;
        // 0x18f8d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8d0) {
            ctx->pc = 0x18F8F8u;
            goto label_18f8f8;
        }
    }
    ctx->pc = 0x18F8D8u;
    // 0x18f8d8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x18F8D8u;
    {
        const bool branch_taken_0x18f8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8D8u;
        // 0x18f8dc: 0x92020046  lbu         $v0, 0x46($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8d8) {
            ctx->pc = 0x18F940u;
            goto label_18f940;
        }
    }
    ctx->pc = 0x18F8E0u;
label_18f8e0:
    // 0x18f8e0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x18F8E0u;
    {
        const bool branch_taken_0x18f8e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8E0u;
        // 0x18f8e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8e0) {
            ctx->pc = 0x18F92Cu;
            goto label_18f92c;
        }
    }
    ctx->pc = 0x18F8E8u;
    // 0x18f8e8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18F8E8u;
    {
        const bool branch_taken_0x18f8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18F8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8E8u;
        // 0x18f8ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8e8) {
            ctx->pc = 0x18F91Cu;
            goto label_18f91c;
        }
    }
    ctx->pc = 0x18F8F0u;
    // 0x18f8f0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x18F8F0u;
    {
        const bool branch_taken_0x18f8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8F0u;
        // 0x18f8f4: 0x92020046  lbu         $v0, 0x46($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8f0) {
            ctx->pc = 0x18F940u;
            goto label_18f940;
        }
    }
    ctx->pc = 0x18F8F8u;
label_18f8f8:
    // 0x18f8f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F8F8u;
    SET_GPR_U32(ctx, 31, 0x18F900u);
    ctx->pc = 0x18F8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F8F8u;
    // 0x18f8fc: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F8F8u, 0x18F900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F900u;
label_18f900:
    // 0x18f900: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18F900u;
    {
        const bool branch_taken_0x18f900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F900u;
        // 0x18f904: 0x24550050  addiu       $s5, $v0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f900) {
            ctx->pc = 0x18F93Cu;
            goto label_18f93c;
        }
    }
    ctx->pc = 0x18F908u;
label_18f908:
    // 0x18f908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f90c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F90Cu;
    SET_GPR_U32(ctx, 31, 0x18F914u);
    ctx->pc = 0x18F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F90Cu;
    // 0x18f910: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F90Cu, 0x18F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F914u;
label_18f914:
    // 0x18f914: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x18F914u;
    {
        const bool branch_taken_0x18f914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F914u;
        // 0x18f918: 0x2455004b  addiu       $s5, $v0, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f914) {
            ctx->pc = 0x18F93Cu;
            goto label_18f93c;
        }
    }
    ctx->pc = 0x18F91Cu;
label_18f91c:
    // 0x18f91c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F91Cu;
    SET_GPR_U32(ctx, 31, 0x18F924u);
    ctx->pc = 0x18F920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F91Cu;
    // 0x18f920: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F91Cu, 0x18F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F924u;
label_18f924:
    // 0x18f924: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18F924u;
    {
        const bool branch_taken_0x18f924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F924u;
        // 0x18f928: 0x2455003c  addiu       $s5, $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f924) {
            ctx->pc = 0x18F93Cu;
            goto label_18f93c;
        }
    }
    ctx->pc = 0x18F92Cu;
label_18f92c:
    // 0x18f92c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18f92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f930: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x18F930u;
    SET_GPR_U32(ctx, 31, 0x18F938u);
    ctx->pc = 0x18F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F930u;
    // 0x18f934: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x18F930u, 0x18F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F938u;
label_18f938:
    // 0x18f938: 0x24550032  addiu       $s5, $v0, 0x32
    ctx->pc = 0x18f938u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
label_18f93c:
    // 0x18f93c: 0x92020046  lbu         $v0, 0x46($s0)
    ctx->pc = 0x18f93cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 70)));
label_18f940:
    // 0x18f940: 0x2aa40014  slti        $a0, $s5, 0x14
    ctx->pc = 0x18f940u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18f944: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x18f944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x18f948: 0xafa401d4  sw          $a0, 0x1D4($sp)
    ctx->pc = 0x18f948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 4));
    // 0x18f94c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x18f94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x18f950: 0x0  nop
    ctx->pc = 0x18f950u;
    // NOP
    // 0x18f954: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x18f954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x18f958: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18f958u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18f95c: 0x0  nop
    ctx->pc = 0x18f95cu;
    // NOP
    // 0x18f960: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18f960u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18f964: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x18f964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x18f968: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x18f968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x18f96c: 0x92050023  lbu         $a1, 0x23($s0)
    ctx->pc = 0x18f96cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 35)));
    // 0x18f970: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x18f970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
    // 0x18f974: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x18f974u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x18f978: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18f978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f97c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18f97cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x18f980: 0xafa50190  sw          $a1, 0x190($sp)
    ctx->pc = 0x18f980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 5));
    // 0x18f984: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x18f984u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x18f988: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x18f988u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x18f98c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x18f98cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18f990: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18f990u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18f994: 0x9202004b  lbu         $v0, 0x4B($s0)
    ctx->pc = 0x18f994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 75)));
    // 0x18f998: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x18f998u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x18f99c: 0xafa20194  sw          $v0, 0x194($sp)
    ctx->pc = 0x18f99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 2));
    // 0x18f9a0: 0x460010e4  .word       0x460010E4                   # cvt.w.s     $f3, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f9a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[3], &tmp, sizeof(tmp)); }
    // 0x18f9a4: 0xe7a30184  swc1        $f3, 0x184($sp)
    ctx->pc = 0x18f9a4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 388), bits); }
    // 0x18f9a8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f9a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x18f9ac: 0xe7a2018c  swc1        $f2, 0x18C($sp)
    ctx->pc = 0x18f9acu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 396), bits); }
    // 0x18f9b0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x18f9b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x18f9b4: 0xe7a00188  swc1        $f0, 0x188($sp)
    ctx->pc = 0x18f9b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x18f9b8: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F9B8u;
    {
        const bool branch_taken_0x18f9b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f9b8) {
            ctx->pc = 0x18F9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F9B8u;
            // 0x18f9bc: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F9CCu;
            goto label_18f9cc;
        }
    }
    ctx->pc = 0x18F9C0u;
    // 0x18f9c0: 0x2aa20064  slti        $v0, $s5, 0x64
    ctx->pc = 0x18f9c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18f9c4: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18f9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18f9c8: 0x2a2180b  movn        $v1, $s5, $v0
    ctx->pc = 0x18f9c8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 21));
label_18f9cc:
    // 0x18f9cc: 0x2a220014  slti        $v0, $s1, 0x14
    ctx->pc = 0x18f9ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18f9d0: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x18f9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x18f9d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F9D4u;
    {
        const bool branch_taken_0x18f9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9D4u;
        // 0x18f9d8: 0xafa201a8  sw          $v0, 0x1A8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9d4) {
            ctx->pc = 0x18F9ECu;
            goto label_18f9ec;
        }
    }
    ctx->pc = 0x18F9DCu;
    // 0x18f9dc: 0x2a220064  slti        $v0, $s1, 0x64
    ctx->pc = 0x18f9dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18f9e0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18f9e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18F9E4u;
    {
        const bool branch_taken_0x18f9e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9E4u;
        // 0x18f9e8: 0x222180b  movn        $v1, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9e4) {
            ctx->pc = 0x18F9F0u;
            goto label_18f9f0;
        }
    }
    ctx->pc = 0x18F9ECu;
label_18f9ec:
    // 0x18f9ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18f9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18f9f0:
    // 0x18f9f0: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x18f9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x18f9f4: 0x2ae30014  slti        $v1, $s7, 0x14
    ctx->pc = 0x18f9f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18f9f8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18F9F8u;
    {
        const bool branch_taken_0x18f9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9F8u;
        // 0x18f9fc: 0xafa301d0  sw          $v1, 0x1D0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f9f8) {
            ctx->pc = 0x18FA10u;
            goto label_18fa10;
        }
    }
    ctx->pc = 0x18FA00u;
    // 0x18fa00: 0x2ae20064  slti        $v0, $s7, 0x64
    ctx->pc = 0x18fa00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fa04: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fa08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FA08u;
    {
        const bool branch_taken_0x18fa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA08u;
        // 0x18fa0c: 0x2e2180b  movn        $v1, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa08) {
            ctx->pc = 0x18FA14u;
            goto label_18fa14;
        }
    }
    ctx->pc = 0x18FA10u;
label_18fa10:
    // 0x18fa10: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fa10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fa14:
    // 0x18fa14: 0x2a440014  slti        $a0, $s2, 0x14
    ctx->pc = 0x18fa14u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fa18: 0xafa300f8  sw          $v1, 0xF8($sp)
    ctx->pc = 0x18fa18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 3));
    // 0x18fa1c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA1Cu;
    {
        const bool branch_taken_0x18fa1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA1Cu;
        // 0x18fa20: 0xafa401a4  sw          $a0, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa1c) {
            ctx->pc = 0x18FA34u;
            goto label_18fa34;
        }
    }
    ctx->pc = 0x18FA24u;
    // 0x18fa24: 0x2a420064  slti        $v0, $s2, 0x64
    ctx->pc = 0x18fa24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fa28: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fa2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FA2Cu;
    {
        const bool branch_taken_0x18fa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA2Cu;
        // 0x18fa30: 0x242180b  movn        $v1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa2c) {
            ctx->pc = 0x18FA38u;
            goto label_18fa38;
        }
    }
    ctx->pc = 0x18FA34u;
label_18fa34:
    // 0x18fa34: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fa34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fa38:
    // 0x18fa38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18fa38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa3c: 0xafa300fc  sw          $v1, 0xFC($sp)
    ctx->pc = 0x18fa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 3));
    // 0x18fa40: 0x28a50046  slti        $a1, $a1, 0x46
    ctx->pc = 0x18fa40u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x18fa44: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FA44u;
    {
        const bool branch_taken_0x18fa44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA44u;
        // 0x18fa48: 0xafa501dc  sw          $a1, 0x1DC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa44) {
            ctx->pc = 0x18FA60u;
            goto label_18fa60;
        }
    }
    ctx->pc = 0x18FA4Cu;
    // 0x18fa4c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x18fa4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fa50: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fa50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fa54: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fa58: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FA58u;
    {
        const bool branch_taken_0x18fa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA58u;
        // 0x18fa5c: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa58) {
            ctx->pc = 0x18FA64u;
            goto label_18fa64;
        }
    }
    ctx->pc = 0x18FA60u;
label_18fa60:
    // 0x18fa60: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x18fa60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
label_18fa64:
    // 0x18fa64: 0x2bc40014  slti        $a0, $fp, 0x14
    ctx->pc = 0x18fa64u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fa68: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x18fa68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x18fa6c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA6Cu;
    {
        const bool branch_taken_0x18fa6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA6Cu;
        // 0x18fa70: 0xafa401b4  sw          $a0, 0x1B4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa6c) {
            ctx->pc = 0x18FA84u;
            goto label_18fa84;
        }
    }
    ctx->pc = 0x18FA74u;
    // 0x18fa74: 0x2bc20064  slti        $v0, $fp, 0x64
    ctx->pc = 0x18fa74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fa78: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fa78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fa7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FA7Cu;
    {
        const bool branch_taken_0x18fa7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA7Cu;
        // 0x18fa80: 0x3c2180b  movn        $v1, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa7c) {
            ctx->pc = 0x18FA88u;
            goto label_18fa88;
        }
    }
    ctx->pc = 0x18FA84u;
label_18fa84:
    // 0x18fa84: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fa84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fa88:
    // 0x18fa88: 0x2a650014  slti        $a1, $s3, 0x14
    ctx->pc = 0x18fa88u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fa8c: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x18fa8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x18fa90: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FA90u;
    {
        const bool branch_taken_0x18fa90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FA90u;
        // 0x18fa94: 0xafa501b0  sw          $a1, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fa90) {
            ctx->pc = 0x18FAA8u;
            goto label_18faa8;
        }
    }
    ctx->pc = 0x18FA98u;
    // 0x18fa98: 0x2a620064  slti        $v0, $s3, 0x64
    ctx->pc = 0x18fa98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fa9c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18faa0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FAA0u;
    {
        const bool branch_taken_0x18faa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAA0u;
        // 0x18faa4: 0x262180b  movn        $v1, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18faa0) {
            ctx->pc = 0x18FAACu;
            goto label_18faac;
        }
    }
    ctx->pc = 0x18FAA8u;
label_18faa8:
    // 0x18faa8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18faa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18faac:
    // 0x18faac: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x18faacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x18fab0: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x18fab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x18fab4: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x18fab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fab8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FAB8u;
    {
        const bool branch_taken_0x18fab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAB8u;
        // 0x18fabc: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fab8) {
            ctx->pc = 0x18FAD8u;
            goto label_18fad8;
        }
    }
    ctx->pc = 0x18FAC0u;
    // 0x18fac0: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x18fac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x18fac4: 0x8fa4018c  lw          $a0, 0x18C($sp)
    ctx->pc = 0x18fac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x18fac8: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18facc: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18faccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fad0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FAD0u;
    {
        const bool branch_taken_0x18fad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAD0u;
        // 0x18fad4: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fad0) {
            ctx->pc = 0x18FADCu;
            goto label_18fadc;
        }
    }
    ctx->pc = 0x18FAD8u;
label_18fad8:
    // 0x18fad8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fadc:
    // 0x18fadc: 0x8fa50188  lw          $a1, 0x188($sp)
    ctx->pc = 0x18fadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x18fae0: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x18fae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x18fae4: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fae4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fae8: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FAE8u;
    {
        const bool branch_taken_0x18fae8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FAE8u;
        // 0x18faec: 0xafa501e0  sw          $a1, 0x1E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fae8) {
            ctx->pc = 0x18FB08u;
            goto label_18fb08;
        }
    }
    ctx->pc = 0x18FAF0u;
    // 0x18faf0: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x18faf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x18faf4: 0x8fa40188  lw          $a0, 0x188($sp)
    ctx->pc = 0x18faf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x18faf8: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18faf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fafc: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fb00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FB00u;
    {
        const bool branch_taken_0x18fb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB00u;
        // 0x18fb04: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb00) {
            ctx->pc = 0x18FB0Cu;
            goto label_18fb0c;
        }
    }
    ctx->pc = 0x18FB08u;
label_18fb08:
    // 0x18fb08: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fb0c:
    // 0x18fb0c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x18fb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb10: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x18fb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x18fb14: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fb14u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fb18: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FB18u;
    {
        const bool branch_taken_0x18fb18 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB18u;
        // 0x18fb1c: 0xafa501c0  sw          $a1, 0x1C0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb18) {
            ctx->pc = 0x18FB38u;
            goto label_18fb38;
        }
    }
    ctx->pc = 0x18FB20u;
    // 0x18fb20: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x18fb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb24: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18fb24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb28: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fb28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fb2c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fb30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FB30u;
    {
        const bool branch_taken_0x18fb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB30u;
        // 0x18fb34: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb30) {
            ctx->pc = 0x18FB3Cu;
            goto label_18fb3c;
        }
    }
    ctx->pc = 0x18FB38u;
label_18fb38:
    // 0x18fb38: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fb3c:
    // 0x18fb3c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x18fb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb40: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x18fb40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x18fb44: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fb44u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fb48: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FB48u;
    {
        const bool branch_taken_0x18fb48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB48u;
        // 0x18fb4c: 0xafa501bc  sw          $a1, 0x1BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb48) {
            ctx->pc = 0x18FB68u;
            goto label_18fb68;
        }
    }
    ctx->pc = 0x18FB50u;
    // 0x18fb50: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x18fb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb54: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x18fb54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x18fb58: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fb58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fb5c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fb60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FB60u;
    {
        const bool branch_taken_0x18fb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB60u;
        // 0x18fb64: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb60) {
            ctx->pc = 0x18FB6Cu;
            goto label_18fb6c;
        }
    }
    ctx->pc = 0x18FB68u;
label_18fb68:
    // 0x18fb68: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fb6c:
    // 0x18fb6c: 0x2ac50014  slti        $a1, $s6, 0x14
    ctx->pc = 0x18fb6cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fb70: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x18fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x18fb74: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FB74u;
    {
        const bool branch_taken_0x18fb74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB74u;
        // 0x18fb78: 0xafa501ac  sw          $a1, 0x1AC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb74) {
            ctx->pc = 0x18FB8Cu;
            goto label_18fb8c;
        }
    }
    ctx->pc = 0x18FB7Cu;
    // 0x18fb7c: 0x2ac20064  slti        $v0, $s6, 0x64
    ctx->pc = 0x18fb7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fb80: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fb80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fb84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FB84u;
    {
        const bool branch_taken_0x18fb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB84u;
        // 0x18fb88: 0x2c2180b  movn        $v1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb84) {
            ctx->pc = 0x18FB90u;
            goto label_18fb90;
        }
    }
    ctx->pc = 0x18FB8Cu;
label_18fb8c:
    // 0x18fb8c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fb90:
    // 0x18fb90: 0x8fa20184  lw          $v0, 0x184($sp)
    ctx->pc = 0x18fb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x18fb94: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x18fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x18fb98: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x18fb98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fb9c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FB9Cu;
    {
        const bool branch_taken_0x18fb9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FB9Cu;
        // 0x18fba0: 0xafa201d8  sw          $v0, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fb9c) {
            ctx->pc = 0x18FBBCu;
            goto label_18fbbc;
        }
    }
    ctx->pc = 0x18FBA4u;
    // 0x18fba4: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x18fba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x18fba8: 0x8fa40184  lw          $a0, 0x184($sp)
    ctx->pc = 0x18fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x18fbac: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fbacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fbb0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fbb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FBB4u;
    {
        const bool branch_taken_0x18fbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBB4u;
        // 0x18fbb8: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbb4) {
            ctx->pc = 0x18FBC0u;
            goto label_18fbc0;
        }
    }
    ctx->pc = 0x18FBBCu;
label_18fbbc:
    // 0x18fbbc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fbc0:
    // 0x18fbc0: 0x8fa50180  lw          $a1, 0x180($sp)
    ctx->pc = 0x18fbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x18fbc4: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x18fbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x18fbc8: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fbc8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fbcc: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FBCCu;
    {
        const bool branch_taken_0x18fbcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBCCu;
        // 0x18fbd0: 0xafa501cc  sw          $a1, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbcc) {
            ctx->pc = 0x18FBECu;
            goto label_18fbec;
        }
    }
    ctx->pc = 0x18FBD4u;
    // 0x18fbd4: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x18fbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x18fbd8: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x18fbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x18fbdc: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fbe0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fbe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FBE4u;
    {
        const bool branch_taken_0x18fbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBE4u;
        // 0x18fbe8: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbe4) {
            ctx->pc = 0x18FBF0u;
            goto label_18fbf0;
        }
    }
    ctx->pc = 0x18FBECu;
label_18fbec:
    // 0x18fbec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fbf0:
    // 0x18fbf0: 0x8fa5017c  lw          $a1, 0x17C($sp)
    ctx->pc = 0x18fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x18fbf4: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x18fbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
    // 0x18fbf8: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fbf8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fbfc: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FBFCu;
    {
        const bool branch_taken_0x18fbfc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FBFCu;
        // 0x18fc00: 0xafa501c8  sw          $a1, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fbfc) {
            ctx->pc = 0x18FC1Cu;
            goto label_18fc1c;
        }
    }
    ctx->pc = 0x18FC04u;
    // 0x18fc04: 0x8fa3017c  lw          $v1, 0x17C($sp)
    ctx->pc = 0x18fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x18fc08: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x18fc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x18fc0c: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fc10: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fc14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FC14u;
    {
        const bool branch_taken_0x18fc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC14u;
        // 0x18fc18: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc14) {
            ctx->pc = 0x18FC20u;
            goto label_18fc20;
        }
    }
    ctx->pc = 0x18FC1Cu;
label_18fc1c:
    // 0x18fc1c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fc20:
    // 0x18fc20: 0x8fa50174  lw          $a1, 0x174($sp)
    ctx->pc = 0x18fc20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x18fc24: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x18fc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x18fc28: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fc28u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fc2c: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FC2Cu;
    {
        const bool branch_taken_0x18fc2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC2Cu;
        // 0x18fc30: 0xafa501b8  sw          $a1, 0x1B8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc2c) {
            ctx->pc = 0x18FC4Cu;
            goto label_18fc4c;
        }
    }
    ctx->pc = 0x18FC34u;
    // 0x18fc34: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x18fc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x18fc38: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x18fc38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x18fc3c: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fc3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fc40: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fc44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FC44u;
    {
        const bool branch_taken_0x18fc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC44u;
        // 0x18fc48: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc44) {
            ctx->pc = 0x18FC50u;
            goto label_18fc50;
        }
    }
    ctx->pc = 0x18FC4Cu;
label_18fc4c:
    // 0x18fc4c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fc50:
    // 0x18fc50: 0x8fa50178  lw          $a1, 0x178($sp)
    ctx->pc = 0x18fc50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x18fc54: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x18fc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x18fc58: 0x28a50014  slti        $a1, $a1, 0x14
    ctx->pc = 0x18fc58u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fc5c: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x18FC5Cu;
    {
        const bool branch_taken_0x18fc5c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC5Cu;
        // 0x18fc60: 0xafa501c4  sw          $a1, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc5c) {
            ctx->pc = 0x18FC7Cu;
            goto label_18fc7c;
        }
    }
    ctx->pc = 0x18FC64u;
    // 0x18fc64: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x18fc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x18fc68: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x18fc68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x18fc6c: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x18fc6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fc70: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fc74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FC74u;
    {
        const bool branch_taken_0x18fc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FC74u;
        // 0x18fc78: 0x82180b  movn        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fc74) {
            ctx->pc = 0x18FC80u;
            goto label_18fc80;
        }
    }
    ctx->pc = 0x18FC7Cu;
label_18fc7c:
    // 0x18fc7c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x18fc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fc80:
    // 0x18fc80: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x18fc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x18fc84: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x18fc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
    // 0x18fc88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x18fc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fc8c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x18FC8Cu;
    SET_GPR_U32(ctx, 31, 0x18FC94u);
    ctx->pc = 0x18FC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FC8Cu;
    // 0x18fc90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x18FC8Cu, 0x18FC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FC94u;
label_18fc94:
    // 0x18fc94: 0x27a50140  addiu       $a1, $sp, 0x140
    ctx->pc = 0x18fc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x18fc98: 0xafa20198  sw          $v0, 0x198($sp)
    ctx->pc = 0x18fc98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 2));
    // 0x18fc9c: 0xafa5019c  sw          $a1, 0x19C($sp)
    ctx->pc = 0x18fc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 5));
    // 0x18fca0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18fca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fca4: 0x26050058  addiu       $a1, $s0, 0x58
    ctx->pc = 0x18fca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x18fca8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x18FCA8u;
    SET_GPR_U32(ctx, 31, 0x18FCB0u);
    ctx->pc = 0x18FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FCA8u;
    // 0x18fcac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x18FCA8u, 0x18FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FCB0u;
label_18fcb0:
    // 0x18fcb0: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x18fcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x18fcb4: 0x26050064  addiu       $a1, $s0, 0x64
    ctx->pc = 0x18fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x18fcb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18fcb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcbc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x18fcbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18fcc0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x18FCC0u;
    SET_GPR_U32(ctx, 31, 0x18FCC8u);
    ctx->pc = 0x18FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FCC0u;
    // 0x18fcc4: 0xafa201a0  sw          $v0, 0x1A0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x18FCC0u, 0x18FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FCC8u;
label_18fcc8:
    // 0x18fcc8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x18fcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x18fccc: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x18fcccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcd0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18fcd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fcd4: 0x24463fb0  addiu       $a2, $v0, 0x3FB0
    ctx->pc = 0x18fcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16304));
    // 0x18fcd8: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x18fcd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x18fcdc: 0x2d030016  sltiu       $v1, $t0, 0x16
    ctx->pc = 0x18fcdcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x18fce0: 0x2d240016  sltiu       $a0, $t1, 0x16
    ctx->pc = 0x18fce0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x18fce4: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x18fce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x18fce8: 0xa3400a  movz        $t0, $a1, $v1
    ctx->pc = 0x18fce8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
    // 0x18fcec: 0xa4480a  movz        $t1, $a1, $a0
    ctx->pc = 0x18fcecu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 5));
    // 0x18fcf0: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x18fcf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x18fcf4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18FCF4u;
    {
        const bool branch_taken_0x18fcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FCF4u;
        // 0x18fcf8: 0x240a0015  addiu       $t2, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fcf4) {
            ctx->pc = 0x18FD00u;
            goto label_18fd00;
        }
    }
    ctx->pc = 0x18FCFCu;
    // 0x18fcfc: 0x240a0016  addiu       $t2, $zero, 0x16
    ctx->pc = 0x18fcfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_18fd00:
    // 0x18fd00: 0x8fa301a4  lw          $v1, 0x1A4($sp)
    ctx->pc = 0x18fd00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
    // 0x18fd04: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD04u;
    {
        const bool branch_taken_0x18fd04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fd04) {
            ctx->pc = 0x18FD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FD04u;
            // 0x18fd08: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FD1Cu;
            goto label_18fd1c;
        }
    }
    ctx->pc = 0x18FD0Cu;
    // 0x18fd0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x18fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd10: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fd10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fd14: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fd14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fd18: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x18fd18u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_18fd1c:
    // 0x18fd1c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x18fd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x18fd20: 0x8fa401a8  lw          $a0, 0x1A8($sp)
    ctx->pc = 0x18fd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
    // 0x18fd24: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD24u;
    {
        const bool branch_taken_0x18fd24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fd24) {
            ctx->pc = 0x18FD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FD24u;
            // 0x18fd28: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FD3Cu;
            goto label_18fd3c;
        }
    }
    ctx->pc = 0x18FD2Cu;
    // 0x18fd2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18fd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd30: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fd30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fd34: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fd34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fd38: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x18fd38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_18fd3c:
    // 0x18fd3c: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x18fd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x18fd40: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x18fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x18fd44: 0x14a00002  bnez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18FD44u;
    {
        const bool branch_taken_0x18fd44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD44u;
        // 0x18fd48: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd44) {
            ctx->pc = 0x18FD50u;
            goto label_18fd50;
        }
    }
    ctx->pc = 0x18FD4Cu;
    // 0x18fd4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18fd4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18fd50:
    // 0x18fd50: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x18fd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x18fd54: 0x8fa201ac  lw          $v0, 0x1AC($sp)
    ctx->pc = 0x18fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
    // 0x18fd58: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD58u;
    {
        const bool branch_taken_0x18fd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fd58) {
            ctx->pc = 0x18FD5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FD58u;
            // 0x18fd5c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FD70u;
            goto label_18fd70;
        }
    }
    ctx->pc = 0x18FD60u;
    // 0x18fd60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18fd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd64: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fd68: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fd68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fd6c: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x18fd6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_18fd70:
    // 0x18fd70: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x18fd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x18fd74: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FD74u;
    {
        const bool branch_taken_0x18fd74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD74u;
        // 0x18fd78: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd74) {
            ctx->pc = 0x18FD90u;
            goto label_18fd90;
        }
    }
    ctx->pc = 0x18FD7Cu;
    // 0x18fd7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18fd7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fd80: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fd84: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fd84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fd88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FD88u;
    {
        const bool branch_taken_0x18fd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FD88u;
        // 0x18fd8c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fd88) {
            ctx->pc = 0x18FD94u;
            goto label_18fd94;
        }
    }
    ctx->pc = 0x18FD90u;
label_18fd90:
    // 0x18fd90: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18fd90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fd94:
    // 0x18fd94: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x18fd94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x18fd98: 0x8fa401b4  lw          $a0, 0x1B4($sp)
    ctx->pc = 0x18fd98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x18fd9c: 0x54800005  bnel        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FD9Cu;
    {
        const bool branch_taken_0x18fd9c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x18fd9c) {
            ctx->pc = 0x18FDA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18FD9Cu;
            // 0x18fda0: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18FDB4u;
            goto label_18fdb4;
        }
    }
    ctx->pc = 0x18FDA4u;
    // 0x18fda4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x18fda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fda8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fdac: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fdacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fdb0: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x18fdb0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_18fdb4:
    // 0x18fdb4: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x18fdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x18fdb8: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x18fdb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18fdbc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FDBCu;
    {
        const bool branch_taken_0x18fdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDBCu;
        // 0x18fdc0: 0xafa40028  sw          $a0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdbc) {
            ctx->pc = 0x18FDCCu;
            goto label_18fdcc;
        }
    }
    ctx->pc = 0x18FDC4u;
    // 0x18fdc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FDC4u;
    {
        const bool branch_taken_0x18fdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDC4u;
        // 0x18fdc8: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdc4) {
            ctx->pc = 0x18FDD0u;
            goto label_18fdd0;
        }
    }
    ctx->pc = 0x18FDCCu;
label_18fdcc:
    // 0x18fdcc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18fdccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fdd0:
    // 0x18fdd0: 0x8fa501b8  lw          $a1, 0x1B8($sp)
    ctx->pc = 0x18fdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x18fdd4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FDD4u;
    {
        const bool branch_taken_0x18fdd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDD4u;
        // 0x18fdd8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdd4) {
            ctx->pc = 0x18FDF0u;
            goto label_18fdf0;
        }
    }
    ctx->pc = 0x18FDDCu;
    // 0x18fddc: 0x8fa40174  lw          $a0, 0x174($sp)
    ctx->pc = 0x18fddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x18fde0: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fde4: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fde4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fde8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FDE8u;
    {
        const bool branch_taken_0x18fde8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDE8u;
        // 0x18fdec: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fde8) {
            ctx->pc = 0x18FDF4u;
            goto label_18fdf4;
        }
    }
    ctx->pc = 0x18FDF0u;
label_18fdf0:
    // 0x18fdf0: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18fdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fdf4:
    // 0x18fdf4: 0x8fa201bc  lw          $v0, 0x1BC($sp)
    ctx->pc = 0x18fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
    // 0x18fdf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FDF8u;
    {
        const bool branch_taken_0x18fdf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FDF8u;
        // 0x18fdfc: 0xafa40038  sw          $a0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fdf8) {
            ctx->pc = 0x18FE08u;
            goto label_18fe08;
        }
    }
    ctx->pc = 0x18FE00u;
    // 0x18fe00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FE00u;
    {
        const bool branch_taken_0x18fe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE00u;
        // 0x18fe04: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe00) {
            ctx->pc = 0x18FE0Cu;
            goto label_18fe0c;
        }
    }
    ctx->pc = 0x18FE08u;
label_18fe08:
    // 0x18fe08: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18fe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fe0c:
    // 0x18fe0c: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x18fe0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x18fe10: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x18fe10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x18fe14: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18FE14u;
    {
        const bool branch_taken_0x18fe14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE14u;
        // 0x18fe18: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe14) {
            ctx->pc = 0x18FE20u;
            goto label_18fe20;
        }
    }
    ctx->pc = 0x18FE1Cu;
    // 0x18fe1c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x18fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_18fe20:
    // 0x18fe20: 0x8fa401c4  lw          $a0, 0x1C4($sp)
    ctx->pc = 0x18fe20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x18fe24: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE24u;
    {
        const bool branch_taken_0x18fe24 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE24u;
        // 0x18fe28: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe24) {
            ctx->pc = 0x18FE40u;
            goto label_18fe40;
        }
    }
    ctx->pc = 0x18FE2Cu;
    // 0x18fe2c: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x18fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x18fe30: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fe34: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fe34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fe38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FE38u;
    {
        const bool branch_taken_0x18fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE38u;
        // 0x18fe3c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe38) {
            ctx->pc = 0x18FE44u;
            goto label_18fe44;
        }
    }
    ctx->pc = 0x18FE40u;
label_18fe40:
    // 0x18fe40: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18fe40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fe44:
    // 0x18fe44: 0x8fa501c8  lw          $a1, 0x1C8($sp)
    ctx->pc = 0x18fe44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x18fe48: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE48u;
    {
        const bool branch_taken_0x18fe48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE48u;
        // 0x18fe4c: 0xafa40050  sw          $a0, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe48) {
            ctx->pc = 0x18FE64u;
            goto label_18fe64;
        }
    }
    ctx->pc = 0x18FE50u;
    // 0x18fe50: 0x8fa4017c  lw          $a0, 0x17C($sp)
    ctx->pc = 0x18fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x18fe54: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fe58: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fe58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fe5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FE5Cu;
    {
        const bool branch_taken_0x18fe5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE5Cu;
        // 0x18fe60: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe5c) {
            ctx->pc = 0x18FE68u;
            goto label_18fe68;
        }
    }
    ctx->pc = 0x18FE64u;
label_18fe64:
    // 0x18fe64: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18fe64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fe68:
    // 0x18fe68: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x18fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x18fe6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE6Cu;
    {
        const bool branch_taken_0x18fe6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE6Cu;
        // 0x18fe70: 0xafa40058  sw          $a0, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe6c) {
            ctx->pc = 0x18FE88u;
            goto label_18fe88;
        }
    }
    ctx->pc = 0x18FE74u;
    // 0x18fe74: 0x8fa40180  lw          $a0, 0x180($sp)
    ctx->pc = 0x18fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x18fe78: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fe7c: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fe7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fe80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FE80u;
    {
        const bool branch_taken_0x18fe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE80u;
        // 0x18fe84: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe80) {
            ctx->pc = 0x18FE8Cu;
            goto label_18fe8c;
        }
    }
    ctx->pc = 0x18FE88u;
label_18fe88:
    // 0x18fe88: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18fe88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fe8c:
    // 0x18fe8c: 0x8fa301d0  lw          $v1, 0x1D0($sp)
    ctx->pc = 0x18fe8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x18fe90: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FE90u;
    {
        const bool branch_taken_0x18fe90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE90u;
        // 0x18fe94: 0xafa40060  sw          $a0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe90) {
            ctx->pc = 0x18FEACu;
            goto label_18feac;
        }
    }
    ctx->pc = 0x18FE98u;
    // 0x18fe98: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x18fe98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fe9c: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fea0: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fea4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FEA4u;
    {
        const bool branch_taken_0x18fea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEA4u;
        // 0x18fea8: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fea4) {
            ctx->pc = 0x18FEB0u;
            goto label_18feb0;
        }
    }
    ctx->pc = 0x18FEACu;
label_18feac:
    // 0x18feac: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18feacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18feb0:
    // 0x18feb0: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x18feb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x18feb4: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x18feb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18feb8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FEB8u;
    {
        const bool branch_taken_0x18feb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEB8u;
        // 0x18febc: 0xafa40068  sw          $a0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18feb8) {
            ctx->pc = 0x18FEC8u;
            goto label_18fec8;
        }
    }
    ctx->pc = 0x18FEC0u;
    // 0x18fec0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FEC0u;
    {
        const bool branch_taken_0x18fec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEC0u;
        // 0x18fec4: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fec0) {
            ctx->pc = 0x18FECCu;
            goto label_18fecc;
        }
    }
    ctx->pc = 0x18FEC8u;
label_18fec8:
    // 0x18fec8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18fec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fecc:
    // 0x18fecc: 0x8fa401d4  lw          $a0, 0x1D4($sp)
    ctx->pc = 0x18feccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x18fed0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FED0u;
    {
        const bool branch_taken_0x18fed0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FED0u;
        // 0x18fed4: 0xafa20070  sw          $v0, 0x70($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fed0) {
            ctx->pc = 0x18FEECu;
            goto label_18feec;
        }
    }
    ctx->pc = 0x18FED8u;
    // 0x18fed8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18fed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fedc: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18fedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18fee0: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18fee0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18fee4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FEE4u;
    {
        const bool branch_taken_0x18fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEE4u;
        // 0x18fee8: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fee4) {
            ctx->pc = 0x18FEF0u;
            goto label_18fef0;
        }
    }
    ctx->pc = 0x18FEECu;
label_18feec:
    // 0x18feec: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18feecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18fef0:
    // 0x18fef0: 0x8fa501d8  lw          $a1, 0x1D8($sp)
    ctx->pc = 0x18fef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x18fef4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FEF4u;
    {
        const bool branch_taken_0x18fef4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEF4u;
        // 0x18fef8: 0xafa40078  sw          $a0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fef4) {
            ctx->pc = 0x18FF10u;
            goto label_18ff10;
        }
    }
    ctx->pc = 0x18FEFCu;
    // 0x18fefc: 0x8fa40184  lw          $a0, 0x184($sp)
    ctx->pc = 0x18fefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
    // 0x18ff00: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18ff04: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18ff04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18ff08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF08u;
    {
        const bool branch_taken_0x18ff08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF08u;
        // 0x18ff0c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff08) {
            ctx->pc = 0x18FF14u;
            goto label_18ff14;
        }
    }
    ctx->pc = 0x18FF10u;
label_18ff10:
    // 0x18ff10: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18ff14:
    // 0x18ff14: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x18ff14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x18ff18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FF18u;
    {
        const bool branch_taken_0x18ff18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF18u;
        // 0x18ff1c: 0xafa40080  sw          $a0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff18) {
            ctx->pc = 0x18FF34u;
            goto label_18ff34;
        }
    }
    ctx->pc = 0x18FF20u;
    // 0x18ff20: 0x8fa40188  lw          $a0, 0x188($sp)
    ctx->pc = 0x18ff20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x18ff24: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18ff24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18ff28: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18ff28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18ff2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF2Cu;
    {
        const bool branch_taken_0x18ff2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF2Cu;
        // 0x18ff30: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff2c) {
            ctx->pc = 0x18FF38u;
            goto label_18ff38;
        }
    }
    ctx->pc = 0x18FF34u;
label_18ff34:
    // 0x18ff34: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18ff38:
    // 0x18ff38: 0x8fa301e4  lw          $v1, 0x1E4($sp)
    ctx->pc = 0x18ff38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x18ff3c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FF3Cu;
    {
        const bool branch_taken_0x18ff3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF3Cu;
        // 0x18ff40: 0xafa40088  sw          $a0, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff3c) {
            ctx->pc = 0x18FF58u;
            goto label_18ff58;
        }
    }
    ctx->pc = 0x18FF44u;
    // 0x18ff44: 0x8fa4018c  lw          $a0, 0x18C($sp)
    ctx->pc = 0x18ff44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
    // 0x18ff48: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18ff48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18ff4c: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18ff4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18ff50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF50u;
    {
        const bool branch_taken_0x18ff50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF50u;
        // 0x18ff54: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff50) {
            ctx->pc = 0x18FF5Cu;
            goto label_18ff5c;
        }
    }
    ctx->pc = 0x18FF58u;
label_18ff58:
    // 0x18ff58: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x18ff58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18ff5c:
    // 0x18ff5c: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x18ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x18ff60: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x18ff60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x18ff64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF64u;
    {
        const bool branch_taken_0x18ff64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF64u;
        // 0x18ff68: 0xafa40090  sw          $a0, 0x90($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff64) {
            ctx->pc = 0x18FF74u;
            goto label_18ff74;
        }
    }
    ctx->pc = 0x18FF6Cu;
    // 0x18ff6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF6Cu;
    {
        const bool branch_taken_0x18ff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF6Cu;
        // 0x18ff70: 0x2402005f  addiu       $v0, $zero, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff6c) {
            ctx->pc = 0x18FF78u;
            goto label_18ff78;
        }
    }
    ctx->pc = 0x18FF74u;
label_18ff74:
    // 0x18ff74: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x18ff74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_18ff78:
    // 0x18ff78: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x18ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x18ff7c: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18FF7Cu;
    {
        const bool branch_taken_0x18ff7c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x18FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF7Cu;
        // 0x18ff80: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff7c) {
            ctx->pc = 0x18FF94u;
            goto label_18ff94;
        }
    }
    ctx->pc = 0x18FF84u;
    // 0x18ff84: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x18ff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x18ff88: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x18ff88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x18ff8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF8Cu;
    {
        const bool branch_taken_0x18ff8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF8Cu;
        // 0x18ff90: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff8c) {
            ctx->pc = 0x18FF98u;
            goto label_18ff98;
        }
    }
    ctx->pc = 0x18FF94u;
label_18ff94:
    // 0x18ff94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ff94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ff98:
    // 0x18ff98: 0x8fa50190  lw          $a1, 0x190($sp)
    ctx->pc = 0x18ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x18ff9c: 0x28a20041  slti        $v0, $a1, 0x41
    ctx->pc = 0x18ff9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x18ffa0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FFA0u;
    {
        const bool branch_taken_0x18ffa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFA0u;
        // 0x18ffa4: 0xafa400a0  sw          $a0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffa0) {
            ctx->pc = 0x18FFBCu;
            goto label_18ffbc;
        }
    }
    ctx->pc = 0x18FFA8u;
    // 0x18ffa8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18ffa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ffac: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x18ffacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x18ffb0: 0x28820055  slti        $v0, $a0, 0x55
    ctx->pc = 0x18ffb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x18ffb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FFB4u;
    {
        const bool branch_taken_0x18ffb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFB4u;
        // 0x18ffb8: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffb4) {
            ctx->pc = 0x18FFC0u;
            goto label_18ffc0;
        }
    }
    ctx->pc = 0x18FFBCu;
label_18ffbc:
    // 0x18ffbc: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x18ffbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_18ffc0:
    // 0x18ffc0: 0x8fa20194  lw          $v0, 0x194($sp)
    ctx->pc = 0x18ffc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
    // 0x18ffc4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x18FFC4u;
    {
        const bool branch_taken_0x18ffc4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x18FFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFC4u;
        // 0x18ffc8: 0xafa400a8  sw          $a0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffc4) {
            ctx->pc = 0x18FFE0u;
            goto label_18ffe0;
        }
    }
    ctx->pc = 0x18FFCCu;
    // 0x18ffcc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18ffccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ffd0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x18ffd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x18ffd4: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x18ffd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x18ffd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FFD8u;
    {
        const bool branch_taken_0x18ffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFD8u;
        // 0x18ffdc: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ffd8) {
            ctx->pc = 0x18FFE4u;
            goto label_18ffe4;
        }
    }
    ctx->pc = 0x18FFE0u;
label_18ffe0:
    // 0x18ffe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ffe4:
    // 0x18ffe4: 0xafa400b0  sw          $a0, 0xB0($sp)
    ctx->pc = 0x18ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
    // 0x18ffe8: 0x24030109  addiu       $v1, $zero, 0x109
    ctx->pc = 0x18ffe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    // 0x18ffec: 0x8fa40168  lw          $a0, 0x168($sp)
    ctx->pc = 0x18ffecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x18fff0: 0x8fa50198  lw          $a1, 0x198($sp)
    ctx->pc = 0x18fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x18fff4: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x18fff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x18fff8: 0x8fa4016c  lw          $a0, 0x16C($sp)
    ctx->pc = 0x18fff8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x18fffc: 0x28a20014  slti        $v0, $a1, 0x14
    ctx->pc = 0x18fffcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x190000: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x190000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
    // 0x190004: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x190004u;
    {
        const bool branch_taken_0x190004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190004u;
        // 0x190008: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190004) {
            ctx->pc = 0x190020u;
            goto label_190020;
        }
    }
    ctx->pc = 0x19000Cu;
    // 0x19000c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19000cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190010: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x190010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x190014: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x190014u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x190018: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x190018u;
    {
        const bool branch_taken_0x190018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190018u;
        // 0x19001c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190018) {
            ctx->pc = 0x190024u;
            goto label_190024;
        }
    }
    ctx->pc = 0x190020u;
label_190020:
    // 0x190020: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x190020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_190024:
    // 0x190024: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x190024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190028: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x190028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x19002c: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x19002cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x190030: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x190030u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190034: 0x8fa6019c  lw          $a2, 0x19C($sp)
    ctx->pc = 0x190034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
    // 0x190038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x190038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19003c: 0x8fa701a0  lw          $a3, 0x1A0($sp)
    ctx->pc = 0x19003cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x190040: 0x8fab0164  lw          $t3, 0x164($sp)
    ctx->pc = 0x190040u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x190044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x190044u;
    SET_GPR_U32(ctx, 31, 0x19004Cu);
    ctx->pc = 0x190048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190044u;
    // 0x190048: 0xafa200d8  sw          $v0, 0xD8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x190044u, 0x19004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19004Cu;
label_19004c:
    // 0x19004c: 0xc087c36  jal         func_21F0D8
    ctx->pc = 0x19004Cu;
    SET_GPR_U32(ctx, 31, 0x190054u);
    ctx->pc = 0x190050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19004Cu;
    // 0x190050: 0x8fa40160  lw          $a0, 0x160($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F0D8u, 0x19004Cu, 0x190054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190054u;
label_190054:
    // 0x190054: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x190054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_190058:
    // 0x190058: 0x7bb00280  lq          $s0, 0x280($sp)
    ctx->pc = 0x190058u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x19005c: 0x7bb10270  lq          $s1, 0x270($sp)
    ctx->pc = 0x19005cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x190060: 0x7bb20260  lq          $s2, 0x260($sp)
    ctx->pc = 0x190060u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x190064: 0x7bb30250  lq          $s3, 0x250($sp)
    ctx->pc = 0x190064u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x190068: 0x7bb40240  lq          $s4, 0x240($sp)
    ctx->pc = 0x190068u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x19006c: 0x7bb50230  lq          $s5, 0x230($sp)
    ctx->pc = 0x19006cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x190070: 0x7bb60220  lq          $s6, 0x220($sp)
    ctx->pc = 0x190070u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x190074: 0x7bb70210  lq          $s7, 0x210($sp)
    ctx->pc = 0x190074u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x190078: 0x7bbe0200  lq          $fp, 0x200($sp)
    ctx->pc = 0x190078u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x19007c: 0xdfbf01f0  ld          $ra, 0x1F0($sp)
    ctx->pc = 0x19007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x190080: 0xc7b50298  lwc1        $f21, 0x298($sp)
    ctx->pc = 0x190080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x190084: 0xc7b40290  lwc1        $f20, 0x290($sp)
    ctx->pc = 0x190084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x190088: 0x3e00008  jr          $ra
    ctx->pc = 0x190088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190088u;
        // 0x19008c: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190090u;
}
