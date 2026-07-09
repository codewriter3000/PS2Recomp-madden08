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

// Function: sub_005ADD70
// Address: 0x5add70 - 0x5ae238
void sub_005ADD70_0x5add70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ADD70_0x5add70");
#endif

    switch (ctx->pc) {
        case 0x5add94u: goto label_5add94;
        case 0x5adda4u: goto label_5adda4;
        case 0x5addb0u: goto label_5addb0;
        case 0x5addbcu: goto label_5addbc;
        case 0x5addc8u: goto label_5addc8;
        case 0x5addd4u: goto label_5addd4;
        case 0x5adde0u: goto label_5adde0;
        case 0x5addecu: goto label_5addec;
        case 0x5addf8u: goto label_5addf8;
        case 0x5ade18u: goto label_5ade18;
        case 0x5ade44u: goto label_5ade44;
        case 0x5ade5cu: goto label_5ade5c;
        case 0x5ade68u: goto label_5ade68;
        case 0x5ade80u: goto label_5ade80;
        case 0x5ade98u: goto label_5ade98;
        case 0x5adeb0u: goto label_5adeb0;
        case 0x5adeb8u: goto label_5adeb8;
        case 0x5adeccu: goto label_5adecc;
        case 0x5aded4u: goto label_5aded4;
        case 0x5adee8u: goto label_5adee8;
        case 0x5adf18u: goto label_5adf18;
        case 0x5adf60u: goto label_5adf60;
        case 0x5adf70u: goto label_5adf70;
        case 0x5adf80u: goto label_5adf80;
        case 0x5adf90u: goto label_5adf90;
        case 0x5adfa8u: goto label_5adfa8;
        case 0x5adfb8u: goto label_5adfb8;
        case 0x5adfc8u: goto label_5adfc8;
        case 0x5adfd8u: goto label_5adfd8;
        case 0x5adff8u: goto label_5adff8;
        case 0x5ae000u: goto label_5ae000;
        case 0x5ae02cu: goto label_5ae02c;
        case 0x5ae060u: goto label_5ae060;
        case 0x5ae06cu: goto label_5ae06c;
        case 0x5ae078u: goto label_5ae078;
        case 0x5ae084u: goto label_5ae084;
        case 0x5ae08cu: goto label_5ae08c;
        case 0x5ae0bcu: goto label_5ae0bc;
        case 0x5ae0e0u: goto label_5ae0e0;
        case 0x5ae0fcu: goto label_5ae0fc;
        case 0x5ae114u: goto label_5ae114;
        case 0x5ae154u: goto label_5ae154;
        case 0x5ae164u: goto label_5ae164;
        case 0x5ae174u: goto label_5ae174;
        case 0x5ae17cu: goto label_5ae17c;
        case 0x5ae1a4u: goto label_5ae1a4;
        case 0x5ae1b8u: goto label_5ae1b8;
        case 0x5ae1c8u: goto label_5ae1c8;
        case 0x5ae1dcu: goto label_5ae1dc;
        case 0x5ae1fcu: goto label_5ae1fc;
        case 0x5ae20cu: goto label_5ae20c;
        default: break;
    }

    ctx->pc = 0x5add70u;

    // 0x5add70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5add70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5add74: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5add74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5add78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5add78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5add7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5add7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5add80: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5add80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5add84: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5add84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5add88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5add88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5add8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ADD8Cu;
    SET_GPR_U32(ctx, 31, 0x5ADD94u);
    ctx->pc = 0x5ADD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADD8Cu;
    // 0x5add90: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ADD8Cu, 0x5ADD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADD94u;
label_5add94:
    // 0x5add94: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5add94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5add98: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5add98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5add9c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ADD9Cu;
    SET_GPR_U32(ctx, 31, 0x5ADDA4u);
    ctx->pc = 0x5ADDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADD9Cu;
    // 0x5adda0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ADD9Cu, 0x5ADDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDA4u;
label_5adda4:
    // 0x5adda4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5adda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adda8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5ADDA8u;
    SET_GPR_U32(ctx, 31, 0x5ADDB0u);
    ctx->pc = 0x5ADDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDA8u;
    // 0x5addac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5ADDA8u, 0x5ADDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDB0u;
label_5addb0:
    // 0x5addb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5addb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5addb4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5ADDB4u;
    SET_GPR_U32(ctx, 31, 0x5ADDBCu);
    ctx->pc = 0x5ADDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDB4u;
    // 0x5addb8: 0xae22009c  sw          $v0, 0x9C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5ADDB4u, 0x5ADDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDBCu;
label_5addbc:
    // 0x5addbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5addbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5addc0: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x5ADDC0u;
    SET_GPR_U32(ctx, 31, 0x5ADDC8u);
    ctx->pc = 0x5ADDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDC0u;
    // 0x5addc4: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x5ADDC0u, 0x5ADDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDC8u;
label_5addc8:
    // 0x5addc8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5addc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5addcc: 0xc175ddc  jal         func_5D7770
    ctx->pc = 0x5ADDCCu;
    SET_GPR_U32(ctx, 31, 0x5ADDD4u);
    ctx->pc = 0x5ADDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDCCu;
    // 0x5addd0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7770u, 0x5ADDCCu, 0x5ADDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDD4u;
label_5addd4:
    // 0x5addd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5addd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5addd8: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5ADDD8u;
    SET_GPR_U32(ctx, 31, 0x5ADDE0u);
    ctx->pc = 0x5ADDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDD8u;
    // 0x5adddc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5ADDD8u, 0x5ADDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDE0u;
label_5adde0:
    // 0x5adde0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5adde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adde4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5ADDE4u;
    SET_GPR_U32(ctx, 31, 0x5ADDECu);
    ctx->pc = 0x5ADDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDE4u;
    // 0x5adde8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5ADDE4u, 0x5ADDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDECu;
label_5addec:
    // 0x5addec: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x5addecu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5addf0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5ADDF0u;
    SET_GPR_U32(ctx, 31, 0x5ADDF8u);
    ctx->pc = 0x5ADDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADDF0u;
    // 0x5addf4: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5ADDF0u, 0x5ADDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADDF8u;
label_5addf8:
    // 0x5addf8: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x5addf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x5addfc: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x5addfcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x5ade00: 0xae20007c  sw          $zero, 0x7C($s1)
    ctx->pc = 0x5ade00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
    // 0x5ade04: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x5ade04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x5ade08: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x5ade08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
    // 0x5ade0c: 0xae200088  sw          $zero, 0x88($s1)
    ctx->pc = 0x5ade0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 0));
    // 0x5ade10: 0xc184ce6  jal         func_613398
    ctx->pc = 0x5ADE10u;
    SET_GPR_U32(ctx, 31, 0x5ADE18u);
    ctx->pc = 0x5ADE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADE10u;
    // 0x5ade14: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613398u, 0x5ADE10u, 0x5ADE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE18u;
label_5ade18:
    // 0x5ade18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5ade18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ade1c: 0x0  nop
    ctx->pc = 0x5ade1cu;
    // NOP
    // 0x5ade20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ade20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ade24: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5ade24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5ade28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ade28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ade2c: 0x0  nop
    ctx->pc = 0x5ade2cu;
    // NOP
    // 0x5ade30: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5ade30u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5ade34: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ade34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ade38: 0xe6210038  swc1        $f1, 0x38($s1)
    ctx->pc = 0x5ade38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x5ade3c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5ADE3Cu;
    SET_GPR_U32(ctx, 31, 0x5ADE44u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5ADE3Cu, 0x5ADE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE44u;
label_5ade44:
    // 0x5ade44: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x5ade44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ade48: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5ade48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5ade4c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ade4cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ade50: 0xe621008c  swc1        $f1, 0x8C($s1)
    ctx->pc = 0x5ade50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
    // 0x5ade54: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5ADE54u;
    SET_GPR_U32(ctx, 31, 0x5ADE5Cu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5ADE54u, 0x5ADE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE5Cu;
label_5ade5c:
    // 0x5ade5c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x5ade5cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x5ade60: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5ADE60u;
    SET_GPR_U32(ctx, 31, 0x5ADE68u);
    ctx->pc = 0x5ADE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADE60u;
    // 0x5ade64: 0xae230090  sw          $v1, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5ADE60u, 0x5ADE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE68u;
label_5ade68:
    // 0x5ade68: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x5ade68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ade6c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x5ade6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5ade70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ade70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ade74: 0xe6210094  swc1        $f1, 0x94($s1)
    ctx->pc = 0x5ade74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 148), bits); }
    // 0x5ade78: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5ADE78u;
    SET_GPR_U32(ctx, 31, 0x5ADE80u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5ADE78u, 0x5ADE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE80u;
label_5ade80:
    // 0x5ade80: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ade80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ade84: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADE84u;
    {
        const bool branch_taken_0x5ade84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ADE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADE84u;
        // 0x5ade88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ade84) {
            ctx->pc = 0x5ADE90u;
            goto label_5ade90;
        }
    }
    ctx->pc = 0x5ADE8Cu;
    // 0x5ade8c: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x5ade8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
label_5ade90:
    // 0x5ade90: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5ADE90u;
    SET_GPR_U32(ctx, 31, 0x5ADE98u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5ADE90u, 0x5ADE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADE98u;
label_5ade98:
    // 0x5ade98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5ade98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5ade9c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADE9Cu;
    {
        const bool branch_taken_0x5ade9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5ADEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADE9Cu;
        // 0x5adea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ade9c) {
            ctx->pc = 0x5ADEA8u;
            goto label_5adea8;
        }
    }
    ctx->pc = 0x5ADEA4u;
    // 0x5adea4: 0xae220080  sw          $v0, 0x80($s1)
    ctx->pc = 0x5adea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
label_5adea8:
    // 0x5adea8: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5ADEA8u;
    SET_GPR_U32(ctx, 31, 0x5ADEB0u);
    ctx->pc = 0x5ADEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADEA8u;
    // 0x5adeac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5ADEA8u, 0x5ADEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADEB0u;
label_5adeb0:
    // 0x5adeb0: 0xc16888c  jal         func_5A2230
    ctx->pc = 0x5ADEB0u;
    SET_GPR_U32(ctx, 31, 0x5ADEB8u);
    ctx->pc = 0x5ADEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADEB0u;
    // 0x5adeb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2230u, 0x5ADEB0u, 0x5ADEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADEB8u;
label_5adeb8:
    // 0x5adeb8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADEB8u;
    {
        const bool branch_taken_0x5adeb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADEB8u;
        // 0x5adebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adeb8) {
            ctx->pc = 0x5ADEC4u;
            goto label_5adec4;
        }
    }
    ctx->pc = 0x5ADEC0u;
    // 0x5adec0: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x5adec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
label_5adec4:
    // 0x5adec4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5ADEC4u;
    SET_GPR_U32(ctx, 31, 0x5ADECCu);
    ctx->pc = 0x5ADEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADEC4u;
    // 0x5adec8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5ADEC4u, 0x5ADECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADECCu;
label_5adecc:
    // 0x5adecc: 0xc168890  jal         func_5A2240
    ctx->pc = 0x5ADECCu;
    SET_GPR_U32(ctx, 31, 0x5ADED4u);
    ctx->pc = 0x5ADED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADECCu;
    // 0x5aded0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2240u, 0x5ADECCu, 0x5ADED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADED4u;
label_5aded4:
    // 0x5aded4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADED4u;
    {
        const bool branch_taken_0x5aded4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADED4u;
        // 0x5aded8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aded4) {
            ctx->pc = 0x5ADEE0u;
            goto label_5adee0;
        }
    }
    ctx->pc = 0x5ADEDCu;
    // 0x5adedc: 0xae220084  sw          $v0, 0x84($s1)
    ctx->pc = 0x5adedcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
label_5adee0:
    // 0x5adee0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5ADEE0u;
    SET_GPR_U32(ctx, 31, 0x5ADEE8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5ADEE0u, 0x5ADEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADEE8u;
label_5adee8:
    // 0x5adee8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5adee8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adeec: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x5adeecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x5adef0: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x5ADEF0u;
    {
        const bool branch_taken_0x5adef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADEF0u;
        // 0x5adef4: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adef0) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADEF8u;
    // 0x5adef8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5adef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5adefc: 0x2442a6d0  addiu       $v0, $v0, -0x5930
    ctx->pc = 0x5adefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944464));
    // 0x5adf00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5adf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5adf04: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5adf04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5adf08: 0x800008  jr          $a0
    ctx->pc = 0x5ADF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5ADF10u: goto label_5adf10;
            case 0x5ADF3Cu: goto label_5adf3c;
            case 0x5ADF58u: goto label_5adf58;
            case 0x5ADFA0u: goto label_5adfa0;
            case 0x5ADFE8u: goto label_5adfe8;
            case 0x5ADFF0u: goto label_5adff0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ADF08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5ADF10u;
label_5adf10:
    // 0x5adf10: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5ADF10u;
    SET_GPR_U32(ctx, 31, 0x5ADF18u);
    ctx->pc = 0x5ADF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADF10u;
    // 0x5adf14: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5ADF10u, 0x5ADF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADF18u;
label_5adf18:
    // 0x5adf18: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5adf18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5adf1c: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x5adf1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5adf20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5adf20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5adf24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5adf24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5adf28: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x5adf28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x5adf2c: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x5adf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x5adf30: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x5adf30u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x5adf34: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5ADF34u;
    {
        const bool branch_taken_0x5adf34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADF34u;
        // 0x5adf38: 0xae220040  sw          $v0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adf34) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADF3Cu;
label_5adf3c:
    // 0x5adf3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5adf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5adf40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5adf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5adf44: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5adf44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5adf48: 0xae230044  sw          $v1, 0x44($s1)
    ctx->pc = 0x5adf48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 3));
    // 0x5adf4c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x5adf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x5adf50: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5ADF50u;
    {
        const bool branch_taken_0x5adf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADF50u;
        // 0x5adf54: 0xae20007c  sw          $zero, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adf50) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADF58u;
label_5adf58:
    // 0x5adf58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5ADF58u;
    SET_GPR_U32(ctx, 31, 0x5ADF60u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5ADF58u, 0x5ADF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADF60u;
label_5adf60:
    // 0x5adf60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5adf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adf64: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5adf64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5adf68: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5ADF68u;
    SET_GPR_U32(ctx, 31, 0x5ADF70u);
    ctx->pc = 0x5ADF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADF68u;
    // 0x5adf6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5ADF68u, 0x5ADF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADF70u;
label_5adf70:
    // 0x5adf70: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5ADF70u;
    {
        const bool branch_taken_0x5adf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5adf70) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADF78u;
    // 0x5adf78: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ADF78u;
    SET_GPR_U32(ctx, 31, 0x5ADF80u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ADF78u, 0x5ADF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADF80u;
label_5adf80:
    // 0x5adf80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5adf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adf84: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5adf84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5adf88: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5ADF88u;
    SET_GPR_U32(ctx, 31, 0x5ADF90u);
    ctx->pc = 0x5ADF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADF88u;
    // 0x5adf8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5ADF88u, 0x5ADF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADF90u;
label_5adf90:
    // 0x5adf90: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5ADF90u;
    {
        const bool branch_taken_0x5adf90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ADF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADF90u;
        // 0x5adf94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adf90) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADF98u;
    // 0x5adf98: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5ADF98u;
    {
        const bool branch_taken_0x5adf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADF98u;
        // 0x5adf9c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adf98) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADFA0u;
label_5adfa0:
    // 0x5adfa0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ADFA0u;
    SET_GPR_U32(ctx, 31, 0x5ADFA8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ADFA0u, 0x5ADFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADFA8u;
label_5adfa8:
    // 0x5adfa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5adfa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adfac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5adfacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5adfb0: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5ADFB0u;
    SET_GPR_U32(ctx, 31, 0x5ADFB8u);
    ctx->pc = 0x5ADFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADFB0u;
    // 0x5adfb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5ADFB0u, 0x5ADFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADFB8u;
label_5adfb8:
    // 0x5adfb8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5ADFB8u;
    {
        const bool branch_taken_0x5adfb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ADFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADFB8u;
        // 0x5adfbc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adfb8) {
            ctx->pc = 0x5ADFECu;
            goto label_5adfec;
        }
    }
    ctx->pc = 0x5ADFC0u;
    // 0x5adfc0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5ADFC0u;
    SET_GPR_U32(ctx, 31, 0x5ADFC8u);
    ctx->pc = 0x5ADFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADFC0u;
    // 0x5adfc4: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5ADFC0u, 0x5ADFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADFC8u;
label_5adfc8:
    // 0x5adfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5adfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adfcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5adfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5adfd0: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5ADFD0u;
    SET_GPR_U32(ctx, 31, 0x5ADFD8u);
    ctx->pc = 0x5ADFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADFD0u;
    // 0x5adfd4: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5ADFD0u, 0x5ADFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADFD8u;
label_5adfd8:
    // 0x5adfd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ADFD8u;
    {
        const bool branch_taken_0x5adfd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADFD8u;
        // 0x5adfdc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adfd8) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADFE0u;
    // 0x5adfe0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5ADFE0u;
    {
        const bool branch_taken_0x5adfe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADFE0u;
        // 0x5adfe4: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5adfe0) {
            ctx->pc = 0x5ADFF0u;
            goto label_5adff0;
        }
    }
    ctx->pc = 0x5ADFE8u;
label_5adfe8:
    // 0x5adfe8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5adfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_5adfec:
    // 0x5adfec: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5adfecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5adff0:
    // 0x5adff0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5ADFF0u;
    SET_GPR_U32(ctx, 31, 0x5ADFF8u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5ADFF0u, 0x5ADFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ADFF8u;
label_5adff8:
    // 0x5adff8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5ADFF8u;
    SET_GPR_U32(ctx, 31, 0x5AE000u);
    ctx->pc = 0x5ADFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ADFF8u;
    // 0x5adffc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5ADFF8u, 0x5AE000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE000u;
label_5ae000:
    // 0x5ae000: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ae000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ae004: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ae004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ae008: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ae008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ae00c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5ae00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5ae010: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ae010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ae014: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5ae014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ae018: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5ae018u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5ae01c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ae01cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5ae020: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x5ae020u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5ae024: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AE024u;
    SET_GPR_U32(ctx, 31, 0x5AE02Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AE024u, 0x5AE02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE02Cu;
label_5ae02c:
    // 0x5ae02c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ae02cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ae030: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5ae030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5ae034: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ae034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ae038: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ae038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ae03c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ae03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ae040: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5ae040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5ae044: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ae044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ae048: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5ae048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ae04c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5ae04cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5ae050: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ae050u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5ae054: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x5ae054u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x5ae058: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5AE058u;
    SET_GPR_U32(ctx, 31, 0x5AE060u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5AE058u, 0x5AE060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE060u;
label_5ae060:
    // 0x5ae060: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ae060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae064: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE064u;
    SET_GPR_U32(ctx, 31, 0x5AE06Cu);
    ctx->pc = 0x5AE068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE064u;
    // 0x5ae068: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE064u, 0x5AE06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE06Cu;
label_5ae06c:
    // 0x5ae06c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ae06cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae070: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE070u;
    SET_GPR_U32(ctx, 31, 0x5AE078u);
    ctx->pc = 0x5AE074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE070u;
    // 0x5ae074: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE070u, 0x5AE078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE078u;
label_5ae078:
    // 0x5ae078: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ae078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae07c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE07Cu;
    SET_GPR_U32(ctx, 31, 0x5AE084u);
    ctx->pc = 0x5AE080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE07Cu;
    // 0x5ae080: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE07Cu, 0x5AE084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE084u;
label_5ae084:
    // 0x5ae084: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5AE084u;
    SET_GPR_U32(ctx, 31, 0x5AE08Cu);
    ctx->pc = 0x5AE088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE084u;
    // 0x5ae088: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5AE084u, 0x5AE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE08Cu;
label_5ae08c:
    // 0x5ae08c: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x5ae08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5ae090: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x5ae090u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ae094: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5AE094u;
    {
        const bool branch_taken_0x5ae094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE094u;
        // 0x5ae098: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae094) {
            ctx->pc = 0x5AE120u;
            goto label_5ae120;
        }
    }
    ctx->pc = 0x5AE09Cu;
    // 0x5ae09c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5ae09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5ae0a0: 0x2442a6f0  addiu       $v0, $v0, -0x5910
    ctx->pc = 0x5ae0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944496));
    // 0x5ae0a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae0a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5ae0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ae0ac: 0x800008  jr          $a0
    ctx->pc = 0x5AE0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5AE0B4u: goto label_5ae0b4;
            case 0x5AE0D8u: goto label_5ae0d8;
            case 0x5AE0F4u: goto label_5ae0f4;
            case 0x5AE120u: goto label_5ae120;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE0ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5AE0B4u;
label_5ae0b4:
    // 0x5ae0b4: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5AE0B4u;
    SET_GPR_U32(ctx, 31, 0x5AE0BCu);
    ctx->pc = 0x5AE0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE0B4u;
    // 0x5ae0b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5AE0B4u, 0x5AE0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE0BCu;
label_5ae0bc:
    // 0x5ae0bc: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x5ae0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ae0c0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x5ae0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5ae0c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae0c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ae0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae0cc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x5ae0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5ae0d0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5AE0D0u;
    {
        const bool branch_taken_0x5ae0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE0D0u;
        // 0x5ae0d4: 0xae250024  sw          $a1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae0d0) {
            ctx->pc = 0x5AE10Cu;
            goto label_5ae10c;
        }
    }
    ctx->pc = 0x5AE0D8u;
label_5ae0d8:
    // 0x5ae0d8: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5AE0D8u;
    SET_GPR_U32(ctx, 31, 0x5AE0E0u);
    ctx->pc = 0x5AE0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE0D8u;
    // 0x5ae0dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5AE0D8u, 0x5AE0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE0E0u;
label_5ae0e0:
    // 0x5ae0e0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x5ae0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ae0e4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x5ae0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x5ae0e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae0ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5AE0ECu;
    {
        const bool branch_taken_0x5ae0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE0ECu;
        // 0x5ae0f0: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae0ec) {
            ctx->pc = 0x5AE120u;
            goto label_5ae120;
        }
    }
    ctx->pc = 0x5AE0F4u;
label_5ae0f4:
    // 0x5ae0f4: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5AE0F4u;
    SET_GPR_U32(ctx, 31, 0x5AE0FCu);
    ctx->pc = 0x5AE0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE0F4u;
    // 0x5ae0f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5AE0F4u, 0x5AE0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE0FCu;
label_5ae0fc:
    // 0x5ae0fc: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x5ae0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x5ae100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ae100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ae104: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae108: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x5ae108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_5ae10c:
    // 0x5ae10c: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x5AE10Cu;
    SET_GPR_U32(ctx, 31, 0x5AE114u);
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x5AE10Cu, 0x5AE114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE114u;
label_5ae114:
    // 0x5ae114: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x5ae114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5ae118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ae118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ae11c: 0xae230020  sw          $v1, 0x20($s1)
    ctx->pc = 0x5ae11cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 3));
label_5ae120:
    // 0x5ae120: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ae120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ae124: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5ae124u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5ae128: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AE128u;
    {
        const bool branch_taken_0x5ae128 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE128u;
        // 0x5ae12c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae128) {
            ctx->pc = 0x5AE138u;
            goto label_5ae138;
        }
    }
    ctx->pc = 0x5AE130u;
    // 0x5ae130: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5ae130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5ae134: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5ae134u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5ae138:
    // 0x5ae138: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AE138u;
    {
        const bool branch_taken_0x5ae138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae138) {
            ctx->pc = 0x5AE13Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE138u;
            // 0x5ae13c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE14Cu;
            goto label_5ae14c;
        }
    }
    ctx->pc = 0x5AE140u;
    // 0x5ae140: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x5ae140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x5ae144: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5AE144u;
    {
        const bool branch_taken_0x5ae144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE144u;
        // 0x5ae148: 0xae20002c  sw          $zero, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae144) {
            ctx->pc = 0x5AE168u;
            goto label_5ae168;
        }
    }
    ctx->pc = 0x5AE14Cu;
label_5ae14c:
    // 0x5ae14c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5AE14Cu;
    SET_GPR_U32(ctx, 31, 0x5AE154u);
    ctx->pc = 0x5AE150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE14Cu;
    // 0x5ae150: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5AE14Cu, 0x5AE154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE154u;
label_5ae154:
    // 0x5ae154: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x5ae154u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x5ae158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ae158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae15c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5AE15Cu;
    SET_GPR_U32(ctx, 31, 0x5AE164u);
    ctx->pc = 0x5AE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE15Cu;
    // 0x5ae160: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5AE15Cu, 0x5AE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE164u;
label_5ae164:
    // 0x5ae164: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x5ae164u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_5ae168:
    // 0x5ae168: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ae168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae16c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE16Cu;
    SET_GPR_U32(ctx, 31, 0x5AE174u);
    ctx->pc = 0x5AE170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE16Cu;
    // 0x5ae170: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE16Cu, 0x5AE174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE174u;
label_5ae174:
    // 0x5ae174: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5AE174u;
    SET_GPR_U32(ctx, 31, 0x5AE17Cu);
    ctx->pc = 0x5AE178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE174u;
    // 0x5ae178: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5AE174u, 0x5AE17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE17Cu;
label_5ae17c:
    // 0x5ae17c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ae17cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ae180: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ae180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ae184: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ae184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ae188: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5ae188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5ae18c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5ae18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5ae190: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5ae190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ae194: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ae194u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ae198: 0xe6210034  swc1        $f1, 0x34($s1)
    ctx->pc = 0x5ae198u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x5ae19c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5AE19Cu;
    SET_GPR_U32(ctx, 31, 0x5AE1A4u);
    ctx->pc = 0x5AE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE19Cu;
    // 0x5ae1a0: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5AE19Cu, 0x5AE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE1A4u;
label_5ae1a4:
    // 0x5ae1a4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5ae1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5ae1a8: 0xae220048  sw          $v0, 0x48($s1)
    ctx->pc = 0x5ae1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    // 0x5ae1ac: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x5ae1acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x5ae1b0: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x5AE1B0u;
    SET_GPR_U32(ctx, 31, 0x5AE1B8u);
    ctx->pc = 0x5AE1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE1B0u;
    // 0x5ae1b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x5AE1B0u, 0x5AE1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE1B8u;
label_5ae1b8:
    // 0x5ae1b8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AE1B8u;
    {
        const bool branch_taken_0x5ae1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ae1b8) {
            ctx->pc = 0x5AE1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AE1B8u;
            // 0x5ae1bc: 0xae30003c  sw          $s0, 0x3C($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AE1D4u;
            goto label_5ae1d4;
        }
    }
    ctx->pc = 0x5AE1C0u;
    // 0x5ae1c0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5AE1C0u;
    SET_GPR_U32(ctx, 31, 0x5AE1C8u);
    ctx->pc = 0x5AE1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE1C0u;
    // 0x5ae1c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5AE1C0u, 0x5AE1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE1C8u;
label_5ae1c8:
    // 0x5ae1c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x5ae1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5ae1cc: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x5ae1ccu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ae1d0: 0xae30003c  sw          $s0, 0x3C($s1)
    ctx->pc = 0x5ae1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 16));
label_5ae1d4:
    // 0x5ae1d4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5AE1D4u;
    SET_GPR_U32(ctx, 31, 0x5AE1DCu);
    ctx->pc = 0x5AE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE1D4u;
    // 0x5ae1d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5AE1D4u, 0x5AE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE1DCu;
label_5ae1dc:
    // 0x5ae1dc: 0x8c43155c  lw          $v1, 0x155C($v0)
    ctx->pc = 0x5ae1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5468)));
    // 0x5ae1e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ae1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae1e4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x5ae1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5ae1e8: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x5ae1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x5ae1ec: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x5ae1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x5ae1f0: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x5ae1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x5ae1f4: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AE1F4u;
    SET_GPR_U32(ctx, 31, 0x5AE1FCu);
    ctx->pc = 0x5AE1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE1F4u;
    // 0x5ae1f8: 0xae220074  sw          $v0, 0x74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AE1F4u, 0x5AE1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE1FCu;
label_5ae1fc:
    // 0x5ae1fc: 0x8c4301e8  lw          $v1, 0x1E8($v0)
    ctx->pc = 0x5ae1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x5ae200: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ae200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ae204: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AE204u;
    SET_GPR_U32(ctx, 31, 0x5AE20Cu);
    ctx->pc = 0x5AE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AE204u;
    // 0x5ae208: 0xae230058  sw          $v1, 0x58($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AE204u, 0x5AE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AE20Cu;
label_5ae20c:
    // 0x5ae20c: 0x8c4301e8  lw          $v1, 0x1E8($v0)
    ctx->pc = 0x5ae20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 488)));
    // 0x5ae210: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ae210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ae214: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x5ae214u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
    // 0x5ae218: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ae218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ae21c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ae21cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ae220: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ae220u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ae224: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ae224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ae228: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5ae228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ae22c: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE22Cu;
        // 0x5ae230: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE234u;
    // 0x5ae234: 0x0  nop
    ctx->pc = 0x5ae234u;
    // NOP
}
