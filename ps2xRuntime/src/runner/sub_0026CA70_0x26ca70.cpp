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

// Function: sub_0026CA70
// Address: 0x26ca70 - 0x26cd00
void sub_0026CA70_0x26ca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026CA70_0x26ca70");
#endif

    switch (ctx->pc) {
        case 0x26caecu: goto label_26caec;
        case 0x26cb04u: goto label_26cb04;
        case 0x26cb10u: goto label_26cb10;
        case 0x26cb1cu: goto label_26cb1c;
        case 0x26cb2cu: goto label_26cb2c;
        case 0x26cb3cu: goto label_26cb3c;
        case 0x26cb54u: goto label_26cb54;
        case 0x26cb74u: goto label_26cb74;
        case 0x26cb9cu: goto label_26cb9c;
        case 0x26cbbcu: goto label_26cbbc;
        case 0x26cbccu: goto label_26cbcc;
        case 0x26cbecu: goto label_26cbec;
        case 0x26cc00u: goto label_26cc00;
        case 0x26cc30u: goto label_26cc30;
        case 0x26cc3cu: goto label_26cc3c;
        case 0x26cc48u: goto label_26cc48;
        case 0x26cc58u: goto label_26cc58;
        case 0x26cc68u: goto label_26cc68;
        case 0x26cc7cu: goto label_26cc7c;
        case 0x26cc9cu: goto label_26cc9c;
        case 0x26ccacu: goto label_26ccac;
        case 0x26ccccu: goto label_26cccc;
        default: break;
    }

    ctx->pc = 0x26ca70u;

    // 0x26ca70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26ca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x26ca74: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26ca74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26ca78: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26ca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26ca7c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26ca7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26ca80: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26ca80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26ca84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26ca88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26ca88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26ca90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x26ca90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ca94: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26ca94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26ca98: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26ca98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ca9c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26ca9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x26caa0: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x26caa0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26caa4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x26caa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x26caa8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x26caa8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26caac: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x26caacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x26cab0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x26cab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cab4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26cab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26cab8: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x26cab8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26cabc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26cabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26cac0: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26cac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26cac4: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26cac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26cac8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26cac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26cacc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x26caccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x26cad0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26cad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26cad4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26cad4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26cad8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26cadc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26cae0: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x26cae0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26cae4: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26CAE4u;
    SET_GPR_U32(ctx, 31, 0x26CAECu);
    ctx->pc = 0x26CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CAE4u;
    // 0x26cae8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26CAE4u, 0x26CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CAECu;
label_26caec:
    // 0x26caec: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26caecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26caf0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26caf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26caf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26caf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26caf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26caf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cafc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26CAFCu;
    SET_GPR_U32(ctx, 31, 0x26CB04u);
    ctx->pc = 0x26CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CAFCu;
    // 0x26cb00: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26CAFCu, 0x26CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB04u;
label_26cb04:
    // 0x26cb04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb08: 0xc150e16  jal         func_543858
    ctx->pc = 0x26CB08u;
    SET_GPR_U32(ctx, 31, 0x26CB10u);
    ctx->pc = 0x26CB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB08u;
    // 0x26cb0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x26CB08u, 0x26CB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB10u;
label_26cb10:
    // 0x26cb10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26cb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26cb14: 0xc150e16  jal         func_543858
    ctx->pc = 0x26CB14u;
    SET_GPR_U32(ctx, 31, 0x26CB1Cu);
    ctx->pc = 0x26CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB14u;
    // 0x26cb18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x26CB14u, 0x26CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB1Cu;
label_26cb1c:
    // 0x26cb1c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26cb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26cb20: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x26cb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x26cb24: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x26CB24u;
    SET_GPR_U32(ctx, 31, 0x26CB2Cu);
    ctx->pc = 0x26CB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB24u;
    // 0x26cb28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x26CB24u, 0x26CB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB2Cu;
label_26cb2c:
    // 0x26cb2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26cb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26cb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb34: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26CB34u;
    SET_GPR_U32(ctx, 31, 0x26CB3Cu);
    ctx->pc = 0x26CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB34u;
    // 0x26cb38: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26CB34u, 0x26CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB3Cu;
label_26cb3c:
    // 0x26cb3c: 0x27b30004  addiu       $s3, $sp, 0x4
    ctx->pc = 0x26cb3cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x26cb40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26cb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26cb44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26cb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb4c: 0xc1b0a6e  jal         func_6C29B8
    ctx->pc = 0x26CB4Cu;
    SET_GPR_U32(ctx, 31, 0x26CB54u);
    ctx->pc = 0x26CB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB4Cu;
    // 0x26cb50: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C29B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C29B8u, 0x26CB4Cu, 0x26CB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB54u;
label_26cb54:
    // 0x26cb54: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26cb54u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26cb58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26cb58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb5c: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26cb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cb60: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26cb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26cb64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26cb68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb6c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CB6Cu;
    SET_GPR_U32(ctx, 31, 0x26CB74u);
    ctx->pc = 0x26CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB6Cu;
    // 0x26cb70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CB6Cu, 0x26CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB74u;
label_26cb74:
    // 0x26cb74: 0x12370011  beq         $s1, $s7, . + 4 + (0x11 << 2)
    ctx->pc = 0x26CB74u;
    {
        const bool branch_taken_0x26cb74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x26CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CB74u;
        // 0x26cb78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cb74) {
            ctx->pc = 0x26CBBCu;
            goto label_26cbbc;
        }
    }
    ctx->pc = 0x26CB7Cu;
    // 0x26cb7c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x26cb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x26cb80: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26cb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb84: 0x34c6ff80  ori         $a2, $a2, 0xFF80
    ctx->pc = 0x26cb84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65408);
    // 0x26cb88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26cb88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb8c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x26cb8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26cb90: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26cb90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cb94: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CB94u;
    SET_GPR_U32(ctx, 31, 0x26CB9Cu);
    ctx->pc = 0x26CB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CB94u;
    // 0x26cb98: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CB94u, 0x26CB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CB9Cu;
label_26cb9c:
    // 0x26cb9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26cb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cba0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26cba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cba4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26cba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cba8: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x26cba8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26cbac: 0x2408002f  addiu       $t0, $zero, 0x2F
    ctx->pc = 0x26cbacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x26cbb0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26cbb0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbb4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CBB4u;
    SET_GPR_U32(ctx, 31, 0x26CBBCu);
    ctx->pc = 0x26CBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CBB4u;
    // 0x26cbb8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CBB4u, 0x26CBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CBBCu;
label_26cbbc:
    // 0x26cbbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26cbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26cbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbc4: 0xc1b0a84  jal         func_6C2A10
    ctx->pc = 0x26CBC4u;
    SET_GPR_U32(ctx, 31, 0x26CBCCu);
    ctx->pc = 0x26CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CBC4u;
    // 0x26cbc8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2A10u, 0x26CBC4u, 0x26CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CBCCu;
label_26cbcc:
    // 0x26cbcc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26cbccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cbd0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26cbd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbd4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26cbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26cbd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26cbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbdc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x26cbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26cbe0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26cbe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbe4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CBE4u;
    SET_GPR_U32(ctx, 31, 0x26CBECu);
    ctx->pc = 0x26CBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CBE4u;
    // 0x26cbe8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CBE4u, 0x26CBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CBECu;
label_26cbec:
    // 0x26cbec: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x26cbecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26cbf0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26cbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26cbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cbf8: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26CBF8u;
    SET_GPR_U32(ctx, 31, 0x26CC00u);
    ctx->pc = 0x26CBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CBF8u;
    // 0x26cbfc: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26CBF8u, 0x26CC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC00u;
label_26cc00:
    // 0x26cc00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x26cc00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc04: 0x52200032  beql        $s1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x26CC04u;
    {
        const bool branch_taken_0x26cc04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26cc04) {
            ctx->pc = 0x26CC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CC04u;
            // 0x26cc08: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CCD0u;
            goto label_26ccd0;
        }
    }
    ctx->pc = 0x26CC0Cu;
    // 0x26cc0c: 0x1237002f  beq         $s1, $s7, . + 4 + (0x2F << 2)
    ctx->pc = 0x26CC0Cu;
    {
        const bool branch_taken_0x26cc0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 23));
        ctx->pc = 0x26CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CC0Cu;
        // 0x26cc10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26cc0c) {
            ctx->pc = 0x26CCCCu;
            goto label_26cccc;
        }
    }
    ctx->pc = 0x26CC14u;
    // 0x26cc14: 0x56220011  bnel        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x26CC14u;
    {
        const bool branch_taken_0x26cc14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x26cc14) {
            ctx->pc = 0x26CC18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26CC14u;
            // 0x26cc18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26CC5Cu;
            goto label_26cc5c;
        }
    }
    ctx->pc = 0x26CC1Cu;
    // 0x26cc1c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26cc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26cc20: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26cc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26cc24: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26cc24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc28: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x26CC28u;
    SET_GPR_U32(ctx, 31, 0x26CC30u);
    ctx->pc = 0x26CC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC28u;
    // 0x26cc2c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x26CC28u, 0x26CC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC30u;
label_26cc30:
    // 0x26cc30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26cc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc34: 0xc150e16  jal         func_543858
    ctx->pc = 0x26CC34u;
    SET_GPR_U32(ctx, 31, 0x26CC3Cu);
    ctx->pc = 0x26CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC34u;
    // 0x26cc38: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x26CC34u, 0x26CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC3Cu;
label_26cc3c:
    // 0x26cc3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26cc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26cc40: 0xc150e16  jal         func_543858
    ctx->pc = 0x26CC40u;
    SET_GPR_U32(ctx, 31, 0x26CC48u);
    ctx->pc = 0x26CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC40u;
    // 0x26cc44: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543858u, 0x26CC40u, 0x26CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC48u;
label_26cc48:
    // 0x26cc48: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x26cc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x26cc4c: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x26cc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x26cc50: 0xc1dcfbc  jal         func_773EF0
    ctx->pc = 0x26CC50u;
    SET_GPR_U32(ctx, 31, 0x26CC58u);
    ctx->pc = 0x26CC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC50u;
    // 0x26cc54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773EF0u, 0x26CC50u, 0x26CC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC58u;
label_26cc58:
    // 0x26cc58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26cc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26cc5c:
    // 0x26cc5c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26cc5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc60: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26CC60u;
    SET_GPR_U32(ctx, 31, 0x26CC68u);
    ctx->pc = 0x26CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC60u;
    // 0x26cc64: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26CC60u, 0x26CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC68u;
label_26cc68:
    // 0x26cc68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26cc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x26cc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26cc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc74: 0xc1b0b0e  jal         func_6C2C38
    ctx->pc = 0x26CC74u;
    SET_GPR_U32(ctx, 31, 0x26CC7Cu);
    ctx->pc = 0x26CC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC74u;
    // 0x26cc78: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C38u, 0x26CC74u, 0x26CC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC7Cu;
label_26cc7c:
    // 0x26cc7c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26cc7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26cc80: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26cc80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc84: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26cc84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26cc88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26cc88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26cc8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26cc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cc90: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x26cc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26cc94: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CC94u;
    SET_GPR_U32(ctx, 31, 0x26CC9Cu);
    ctx->pc = 0x26CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CC94u;
    // 0x26cc98: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CC94u, 0x26CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CC9Cu;
label_26cc9c:
    // 0x26cc9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26cc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cca0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x26cca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26cca4: 0xc1b0b1e  jal         func_6C2C78
    ctx->pc = 0x26CCA4u;
    SET_GPR_U32(ctx, 31, 0x26CCACu);
    ctx->pc = 0x26CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CCA4u;
    // 0x26cca8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2C78u, 0x26CCA4u, 0x26CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CCACu;
label_26ccac:
    // 0x26ccac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x26ccacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x26ccb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x26ccb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ccb4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x26ccb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ccb8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x26ccb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ccbc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26ccbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ccc0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26ccc0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26ccc4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26CCC4u;
    SET_GPR_U32(ctx, 31, 0x26CCCCu);
    ctx->pc = 0x26CCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26CCC4u;
    // 0x26ccc8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26CCC4u, 0x26CCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26CCCCu;
label_26cccc:
    // 0x26cccc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26ccccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26ccd0:
    // 0x26ccd0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26ccd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26ccd4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26ccd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ccd8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26ccd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ccdc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26ccdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26cce0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26cce0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26cce4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26cce4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26cce8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x26cce8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ccec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ccecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ccf0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x26ccf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26ccf4: 0x3e00008  jr          $ra
    ctx->pc = 0x26CCF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26CCF4u;
        // 0x26ccf8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26CCF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26CCFCu;
    // 0x26ccfc: 0x0  nop
    ctx->pc = 0x26ccfcu;
    // NOP
}
