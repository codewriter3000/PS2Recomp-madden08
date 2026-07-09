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

// Function: FUN_0026bd00
// Address: 0x26bd00 - 0x26bf58
void FUN_0026bd00_0x26bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026bd00_0x26bd00");
#endif

    switch (ctx->pc) {
        case 0x26bd70u: goto label_26bd70;
        case 0x26bd80u: goto label_26bd80;
        case 0x26bd90u: goto label_26bd90;
        case 0x26bda4u: goto label_26bda4;
        case 0x26bdbcu: goto label_26bdbc;
        case 0x26bddcu: goto label_26bddc;
        case 0x26bdfcu: goto label_26bdfc;
        case 0x26be1cu: goto label_26be1c;
        case 0x26be30u: goto label_26be30;
        case 0x26be50u: goto label_26be50;
        case 0x26be70u: goto label_26be70;
        case 0x26be94u: goto label_26be94;
        case 0x26bed0u: goto label_26bed0;
        case 0x26bef0u: goto label_26bef0;
        case 0x26bf10u: goto label_26bf10;
        case 0x26bf30u: goto label_26bf30;
        default: break;
    }

    ctx->pc = 0x26bd00u;

    // 0x26bd00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x26bd04: 0x2788ee60  addiu       $t0, $gp, -0x11A0
    ctx->pc = 0x26bd04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962784));
    // 0x26bd08: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26bd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x26bd0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26bd0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd10: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26bd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x26bd14: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x26bd14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x26bd18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26bd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x26bd1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x26bd1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26bd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26bd24: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x26bd24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd28: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x26bd2c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26bd2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd30: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x26bd30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x26bd34: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x26bd34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26bd38: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26bd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x26bd3c: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x26bd3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26bd40: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x26bd40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x26bd44: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26bd44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26bd48: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26bd48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26bd4c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26bd4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26bd50: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x26bd50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26bd54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x26bd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26bd58: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x26bd58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x26bd5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x26bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x26bd60: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x26bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x26bd64: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x26bd64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26bd68: 0xc09aa9e  jal         func_26AA78
    ctx->pc = 0x26BD68u;
    SET_GPR_U32(ctx, 31, 0x26BD70u);
    ctx->pc = 0x26BD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD68u;
    // 0x26bd6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA78u, 0x26BD68u, 0x26BD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD70u;
label_26bd70:
    // 0x26bd70: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x26bd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26bd74: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x26bd74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x26bd78: 0xc1b0b4c  jal         func_6C2D30
    ctx->pc = 0x26BD78u;
    SET_GPR_U32(ctx, 31, 0x26BD80u);
    ctx->pc = 0x26BD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD78u;
    // 0x26bd7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D30u, 0x26BD78u, 0x26BD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD80u;
label_26bd80:
    // 0x26bd80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26bd80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd84: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x26bd84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26bd88: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BD88u;
    SET_GPR_U32(ctx, 31, 0x26BD90u);
    ctx->pc = 0x26BD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD88u;
    // 0x26bd8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BD88u, 0x26BD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BD90u;
label_26bd90:
    // 0x26bd90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26bd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd94: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x26bd94u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd98: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26bd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bd9c: 0xc09a88e  jal         func_26A238
    ctx->pc = 0x26BD9Cu;
    SET_GPR_U32(ctx, 31, 0x26BDA4u);
    ctx->pc = 0x26BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BD9Cu;
    // 0x26bda0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A238u, 0x26BD9Cu, 0x26BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BDA4u;
label_26bda4:
    // 0x26bda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26bda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bda8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26bda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26bdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdb0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26bdb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdb4: 0xc1b0c80  jal         func_6C3200
    ctx->pc = 0x26BDB4u;
    SET_GPR_U32(ctx, 31, 0x26BDBCu);
    ctx->pc = 0x26BDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BDB4u;
    // 0x26bdb8: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3200u, 0x26BDB4u, 0x26BDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BDBCu;
label_26bdbc:
    // 0x26bdbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bdbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdc0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26bdc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bdc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdc8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26bdc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26bdcc: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x26bdccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26bdd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26bdd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bdd4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BDD4u;
    SET_GPR_U32(ctx, 31, 0x26BDDCu);
    ctx->pc = 0x26BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BDD4u;
    // 0x26bdd8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BDD4u, 0x26BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BDDCu;
label_26bddc:
    // 0x26bddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bde0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26bde0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bde4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bde4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bde8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26bde8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26bdec: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x26bdecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26bdf0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x26bdf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26bdf4: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BDF4u;
    SET_GPR_U32(ctx, 31, 0x26BDFCu);
    ctx->pc = 0x26BDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BDF4u;
    // 0x26bdf8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BDF4u, 0x26BDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BDFCu;
label_26bdfc:
    // 0x26bdfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26bdfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be00: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26be00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be04: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x26be04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x26be08: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x26be08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26be0c: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x26be0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26be10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26be10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be14: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BE14u;
    SET_GPR_U32(ctx, 31, 0x26BE1Cu);
    ctx->pc = 0x26BE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE14u;
    // 0x26be18: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BE14u, 0x26BE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE1Cu;
label_26be1c:
    // 0x26be1c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x26be1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26be20: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x26be20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26be24: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x26BE24u;
    {
        const bool branch_taken_0x26be24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BE24u;
        // 0x26be28: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26be24) {
            ctx->pc = 0x26BEA4u;
            goto label_26bea4;
        }
    }
    ctx->pc = 0x26BE2Cu;
    // 0x26be2c: 0x0  nop
    ctx->pc = 0x26be2cu;
    // NOP
label_26be30:
    // 0x26be30: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x26be30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26be34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26be34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be38: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26be38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26be3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be40: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26be40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be44: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26be44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be48: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BE48u;
    SET_GPR_U32(ctx, 31, 0x26BE50u);
    ctx->pc = 0x26BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE48u;
    // 0x26be4c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BE48u, 0x26BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE50u;
label_26be50:
    // 0x26be50: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x26be50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26be54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26be54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be58: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26be58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26be5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26be60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be64: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x26be64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26be68: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BE68u;
    SET_GPR_U32(ctx, 31, 0x26BE70u);
    ctx->pc = 0x26BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE68u;
    // 0x26be6c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BE68u, 0x26BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE70u;
label_26be70:
    // 0x26be70: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x26be70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26be74: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x26be74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be78: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x26be78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26be7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be80: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x26be80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x26be84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x26be84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26be88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26be88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26be8c: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BE8Cu;
    SET_GPR_U32(ctx, 31, 0x26BE94u);
    ctx->pc = 0x26BE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE8Cu;
    // 0x26be90: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BE8Cu, 0x26BE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE94u;
label_26be94:
    // 0x26be94: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x26be94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26be98: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x26be98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26be9c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x26BE9Cu;
    {
        const bool branch_taken_0x26be9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BE9Cu;
        // 0x26bea0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26be9c) {
            ctx->pc = 0x26BE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26be30;
        }
    }
    ctx->pc = 0x26BEA4u;
label_26bea4:
    // 0x26bea4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x26bea4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26bea8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26beac: 0x3c013fe6  lui         $at, 0x3FE6
    ctx->pc = 0x26beacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16358 << 16));
    // 0x26beb0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x26beb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x26beb4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x26beb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26beb8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26beb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bebc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26bebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bec0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x26bec0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bec4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bec4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bec8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BEC8u;
    SET_GPR_U32(ctx, 31, 0x26BED0u);
    ctx->pc = 0x26BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEC8u;
    // 0x26becc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BEC8u, 0x26BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BED0u;
label_26bed0:
    // 0x26bed0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x26bed0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26bed4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26bed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bed8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bedc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26bedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bee0: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x26bee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bee4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bee4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bee8: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BEE8u;
    SET_GPR_U32(ctx, 31, 0x26BEF0u);
    ctx->pc = 0x26BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEE8u;
    // 0x26beec: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BEE8u, 0x26BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BEF0u;
label_26bef0:
    // 0x26bef0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x26bef0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x26bef4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bef8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26bef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26befc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26befcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bf00: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x26bf00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf04: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x26bf04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x26bf08: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BF08u;
    SET_GPR_U32(ctx, 31, 0x26BF10u);
    ctx->pc = 0x26BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BF08u;
    // 0x26bf0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BF08u, 0x26BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BF10u;
label_26bf10:
    // 0x26bf10: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26bf10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf14: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x26bf14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf18: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x26bf18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x26bf1c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x26bf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x26bf20: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26bf20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bf24: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x26bf24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26bf28: 0xc0b0ca0  jal         func_2C3280
    ctx->pc = 0x26BF28u;
    SET_GPR_U32(ctx, 31, 0x26BF30u);
    ctx->pc = 0x26BF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BF28u;
    // 0x26bf2c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3280u, 0x26BF28u, 0x26BF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BF30u;
label_26bf30:
    // 0x26bf30: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26bf30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26bf34: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26bf34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26bf38: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26bf38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26bf3c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26bf3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26bf40: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26bf40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26bf44: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26bf44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bf48: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x26bf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26bf4c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x26bf4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26bf50: 0x3e00008  jr          $ra
    ctx->pc = 0x26BF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF50u;
        // 0x26bf54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BF58u;
}
