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

// Function: sub_002351F8
// Address: 0x2351f8 - 0x2353f8
void sub_002351F8_0x2351f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002351F8_0x2351f8");
#endif

    switch (ctx->pc) {
        case 0x23522cu: goto label_23522c;
        case 0x235238u: goto label_235238;
        case 0x235248u: goto label_235248;
        case 0x235254u: goto label_235254;
        case 0x23525cu: goto label_23525c;
        case 0x235278u: goto label_235278;
        case 0x23529cu: goto label_23529c;
        case 0x2352b8u: goto label_2352b8;
        case 0x2352c0u: goto label_2352c0;
        case 0x2352ecu: goto label_2352ec;
        case 0x235320u: goto label_235320;
        case 0x235344u: goto label_235344;
        case 0x235354u: goto label_235354;
        case 0x235374u: goto label_235374;
        case 0x2353a8u: goto label_2353a8;
        case 0x2353c4u: goto label_2353c4;
        case 0x2353d4u: goto label_2353d4;
        default: break;
    }

    ctx->pc = 0x2351f8u;

    // 0x2351f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2351f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2351fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2351fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235200: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x235200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x235204: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x235204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235208: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x235208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x23520c: 0x240500b4  addiu       $a1, $zero, 0xB4
    ctx->pc = 0x23520cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x235210: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x235210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x235214: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x235214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x235218: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x235218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23521c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x23521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x235220: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x235220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x235224: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x235224u;
    SET_GPR_U32(ctx, 31, 0x23522Cu);
    ctx->pc = 0x235228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235224u;
    // 0x235228: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x235224u, 0x23522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23522Cu;
label_23522c:
    // 0x23522c: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x23522cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x235230: 0xc1b633a  jal         func_6D8CE8
    ctx->pc = 0x235230u;
    SET_GPR_U32(ctx, 31, 0x235238u);
    ctx->pc = 0x235234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235230u;
    // 0x235234: 0xaf82dd30  sw          $v0, -0x22D0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958384), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8CE8u, 0x235230u, 0x235238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235238u;
label_235238:
    // 0x235238: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x235238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x23523c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x23523cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235240: 0xc193ec6  jal         func_64FB18
    ctx->pc = 0x235240u;
    SET_GPR_U32(ctx, 31, 0x235248u);
    ctx->pc = 0x235244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235240u;
    // 0x235244: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB18u, 0x235240u, 0x235248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235248u;
label_235248:
    // 0x235248: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x235248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x23524c: 0xc193e86  jal         func_64FA18
    ctx->pc = 0x23524Cu;
    SET_GPR_U32(ctx, 31, 0x235254u);
    ctx->pc = 0x235250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23524Cu;
    // 0x235250: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FA18u, 0x23524Cu, 0x235254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235254u;
label_235254:
    // 0x235254: 0xc11c1d2  jal         func_470748
    ctx->pc = 0x235254u;
    SET_GPR_U32(ctx, 31, 0x23525Cu);
    ctx->pc = 0x235258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235254u;
    // 0x235258: 0x108600  sll         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470748u, 0x235254u, 0x23525Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23525Cu;
label_23525c:
    // 0x23525c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x23525cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x235260: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x235260u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x235264: 0x3c064d42  lui         $a2, 0x4D42
    ctx->pc = 0x235264u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19778 << 16));
    // 0x235268: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23526c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x23526cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x235270: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x235270u;
    SET_GPR_U32(ctx, 31, 0x235278u);
    ctx->pc = 0x235274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235270u;
    // 0x235274: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x235270u, 0x235278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235278u;
label_235278:
    // 0x235278: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x235278u;
    {
        const bool branch_taken_0x235278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235278u;
        // 0x23527c: 0x2e42000f  sltiu       $v0, $s2, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x235278) {
            ctx->pc = 0x23530Cu;
            goto label_23530c;
        }
    }
    ctx->pc = 0x235280u;
    // 0x235280: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x235280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x235284: 0x3c064d42  lui         $a2, 0x4D42
    ctx->pc = 0x235284u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19778 << 16));
    // 0x235288: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23528c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x23528cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x235290: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x235290u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x235294: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x235294u;
    SET_GPR_U32(ctx, 31, 0x23529Cu);
    ctx->pc = 0x235298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235294u;
    // 0x235298: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x235294u, 0x23529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23529Cu;
label_23529c:
    // 0x23529c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x23529cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2352a0: 0x8c8247f8  lw          $v0, 0x47F8($a0)
    ctx->pc = 0x2352a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8847F8u));
    // 0x2352a4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2352A4u;
    {
        const bool branch_taken_0x2352a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2352A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352A4u;
        // 0x2352a8: 0x249147f8  addiu       $s1, $a0, 0x47F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 18424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352a4) {
            ctx->pc = 0x235308u;
            goto label_235308;
        }
    }
    ctx->pc = 0x2352ACu;
    // 0x2352ac: 0x241401ff  addiu       $s4, $zero, 0x1FF
    ctx->pc = 0x2352acu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2352b0: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2352b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2352b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2352b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2352b8:
    // 0x2352b8: 0xc11bfae  jal         func_46FEB8
    ctx->pc = 0x2352B8u;
    SET_GPR_U32(ctx, 31, 0x2352C0u);
    ctx->pc = 0x2352BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2352B8u;
    // 0x2352bc: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEB8u, 0x2352B8u, 0x2352C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2352C0u;
label_2352c0:
    // 0x2352c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2352c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352c4: 0x10d40010  beq         $a2, $s4, . + 4 + (0x10 << 2)
    ctx->pc = 0x2352C4u;
    {
        const bool branch_taken_0x2352c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 20));
        ctx->pc = 0x2352C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2352C4u;
        // 0x2352c8: 0x8f82dd30  lw          $v0, -0x22D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2352c4) {
            ctx->pc = 0x235308u;
            goto label_235308;
        }
    }
    ctx->pc = 0x2352CCu;
    // 0x2352cc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2352ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2352d0: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x2352d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x2352d4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2352d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2352d8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2352d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2352dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2352dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2352e0: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x2352e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x2352e4: 0xc11c15c  jal         func_470570
    ctx->pc = 0x2352E4u;
    SET_GPR_U32(ctx, 31, 0x2352ECu);
    ctx->pc = 0x2352E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2352E4u;
    // 0x2352e8: 0xac460000  sw          $a2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x2352E4u, 0x2352ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2352ECu;
label_2352ec:
    // 0x2352ec: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x2352ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x2352f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2352f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2352f4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2352f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2352f8: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x2352f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x2352fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2352fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x235300: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x235300u;
    {
        const bool branch_taken_0x235300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x235304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235300u;
        // 0x235304: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235300) {
            ctx->pc = 0x2352B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2352b8;
        }
    }
    ctx->pc = 0x235308u;
label_235308:
    // 0x235308: 0x2e42000f  sltiu       $v0, $s2, 0xF
    ctx->pc = 0x235308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
label_23530c:
    // 0x23530c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x23530Cu;
    {
        const bool branch_taken_0x23530c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23530Cu;
        // 0x235310: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23530c) {
            ctx->pc = 0x235390u;
            goto label_235390;
        }
    }
    ctx->pc = 0x235314u;
    // 0x235314: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x235314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x235318: 0x2428818  mult        $s1, $s2, $v0
    ctx->pc = 0x235318u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x23531c: 0x0  nop
    ctx->pc = 0x23531cu;
    // NOP
label_235320:
    // 0x235320: 0x2e620003  sltiu       $v0, $s3, 0x3
    ctx->pc = 0x235320u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x235324: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x235324u;
    {
        const bool branch_taken_0x235324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x235328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235324u;
        // 0x235328: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235324) {
            ctx->pc = 0x23533Cu;
            goto label_23533c;
        }
    }
    ctx->pc = 0x23532Cu;
    // 0x23532c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x23532cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x235330: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x235334u;
    {
        const bool branch_taken_0x235334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235334u;
        // 0x235338: 0x3073ffff  andi        $s3, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x235334) {
            ctx->pc = 0x235348u;
            goto label_235348;
        }
    }
    ctx->pc = 0x23533Cu;
label_23533c:
    // 0x23533c: 0xc11c1c2  jal         func_470708
    ctx->pc = 0x23533Cu;
    SET_GPR_U32(ctx, 31, 0x235344u);
    ctx->pc = 0x470708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470708u, 0x23533Cu, 0x235344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235344u;
label_235344:
    // 0x235344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x235344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_235348:
    // 0x235348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x235348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23534c: 0xc11c210  jal         func_470840
    ctx->pc = 0x23534Cu;
    SET_GPR_U32(ctx, 31, 0x235354u);
    ctx->pc = 0x235350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23534Cu;
    // 0x235350: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470840u, 0x23534Cu, 0x235354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235354u;
label_235354:
    // 0x235354: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235358: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x235358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23535c: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x23535cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x235360: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x235360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235364: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235368: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x235368u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x23536c: 0xc11c15c  jal         func_470570
    ctx->pc = 0x23536Cu;
    SET_GPR_U32(ctx, 31, 0x235374u);
    ctx->pc = 0x235370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23536Cu;
    // 0x235370: 0xac660000  sw          $a2, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x23536Cu, 0x235374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235374u;
label_235374:
    // 0x235374: 0x8f83dd30  lw          $v1, -0x22D0($gp)
    ctx->pc = 0x235374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x235378: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x235378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23537c: 0x2e44000f  sltiu       $a0, $s2, 0xF
    ctx->pc = 0x23537cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x235380: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x235380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x235384: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x235384u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x235388: 0x1480ffe5  bnez        $a0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x235388u;
    {
        const bool branch_taken_0x235388 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x23538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235388u;
        // 0x23538c: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235388) {
            ctx->pc = 0x235320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_235320;
        }
    }
    ctx->pc = 0x235390u;
label_235390:
    // 0x235390: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x235390u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x235394: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x235394u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x235398: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x235398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x23539c: 0x241100a8  addiu       $s1, $zero, 0xA8
    ctx->pc = 0x23539cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x2353a0: 0x8f82dd30  lw          $v0, -0x22D0($gp)
    ctx->pc = 0x2353a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
    // 0x2353a4: 0x0  nop
    ctx->pc = 0x2353a4u;
    // NOP
label_2353a8:
    // 0x2353a8: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x2353a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x2353ac: 0x8f84dd2c  lw          $a0, -0x22D4($gp)
    ctx->pc = 0x2353acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958380)));
    // 0x2353b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2353b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2353b4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2353b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2353b8: 0x2631fff4  addiu       $s1, $s1, -0xC
    ctx->pc = 0x2353b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967284));
    // 0x2353bc: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x2353BCu;
    SET_GPR_U32(ctx, 31, 0x2353C4u);
    ctx->pc = 0x2353C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2353BCu;
    // 0x2353c0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x2353BCu, 0x2353C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2353C4u;
label_2353c4:
    // 0x2353c4: 0x1650fff8  bne         $s2, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2353C4u;
    {
        const bool branch_taken_0x2353c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x2353C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353C4u;
        // 0x2353c8: 0x8f82dd30  lw          $v0, -0x22D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2353c4) {
            ctx->pc = 0x2353A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2353a8;
        }
    }
    ctx->pc = 0x2353CCu;
    // 0x2353cc: 0xc11c1f2  jal         func_4707C8
    ctx->pc = 0x2353CCu;
    SET_GPR_U32(ctx, 31, 0x2353D4u);
    ctx->pc = 0x4707C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4707C8u, 0x2353CCu, 0x2353D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2353D4u;
label_2353d4:
    // 0x2353d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2353d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2353d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2353d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2353dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2353dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2353e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2353e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2353e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2353e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2353e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2353e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2353ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2353ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2353F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2353ECu;
        // 0x2353f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2353ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2353F4u;
    // 0x2353f4: 0x0  nop
    ctx->pc = 0x2353f4u;
    // NOP
}
