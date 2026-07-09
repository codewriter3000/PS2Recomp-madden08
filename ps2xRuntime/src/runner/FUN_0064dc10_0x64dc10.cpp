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

// Function: FUN_0064dc10
// Address: 0x64dc10 - 0x64e220
void FUN_0064dc10_0x64dc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064dc10_0x64dc10");
#endif

    switch (ctx->pc) {
        case 0x64dca0u: goto label_64dca0;
        case 0x64dce4u: goto label_64dce4;
        case 0x64dd24u: goto label_64dd24;
        case 0x64dd64u: goto label_64dd64;
        case 0x64dd8cu: goto label_64dd8c;
        case 0x64ddb4u: goto label_64ddb4;
        case 0x64ddc8u: goto label_64ddc8;
        case 0x64dde4u: goto label_64dde4;
        case 0x64de2cu: goto label_64de2c;
        case 0x64de44u: goto label_64de44;
        case 0x64dec8u: goto label_64dec8;
        case 0x64def0u: goto label_64def0;
        case 0x64dfacu: goto label_64dfac;
        case 0x64e04cu: goto label_64e04c;
        case 0x64e0a4u: goto label_64e0a4;
        case 0x64e120u: goto label_64e120;
        case 0x64e178u: goto label_64e178;
        case 0x64e1d0u: goto label_64e1d0;
        default: break;
    }

    ctx->pc = 0x64dc10u;

    // 0x64dc10: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x64dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x64dc14: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x64dc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x64dc18: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x64dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x64dc1c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64dc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64dc20: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x64dc20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dc24: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x64dc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x64dc28: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x64dc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64dc2c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64dc2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64dc30: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x64dc30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x64dc34: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x64dc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64dc38: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x64dc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x64dc3c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x64dc3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64dc40: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x64dc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x64dc44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x64dc44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dc48: 0xafa50250  sw          $a1, 0x250($sp)
    ctx->pc = 0x64dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 592), GPR_U32(ctx, 5));
    // 0x64dc4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64dc4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dc50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x64dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x64dc54: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x64dc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x64dc58: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x64dc58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x64dc5c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x64dc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x64dc60: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x64dc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x64dc64: 0x24490580  addiu       $t1, $v0, 0x580
    ctx->pc = 0x64dc64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
    // 0x64dc68: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x64dc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x64dc6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64dc6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dc70: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x64dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
    // 0x64dc74: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x64dc74u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x64dc78: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x64dc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x64dc7c: 0x27a40028  addiu       $a0, $sp, 0x28
    ctx->pc = 0x64dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64dc80: 0xae880000  sw          $t0, 0x0($s4)
    ctx->pc = 0x64dc80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 8));
    // 0x64dc84: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x64dc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x64dc88: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x64dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x64dc8c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64dc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x64dc90: 0xaca70004  sw          $a3, 0x4($a1)
    ctx->pc = 0x64dc90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
    // 0x64dc94: 0xae680000  sw          $t0, 0x0($s3)
    ctx->pc = 0x64dc94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 8));
    // 0x64dc98: 0x27a70220  addiu       $a3, $sp, 0x220
    ctx->pc = 0x64dc98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x64dc9c: 0x0  nop
    ctx->pc = 0x64dc9cu;
    // NOP
label_64dca0:
    // 0x64dca0: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x64dca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x64dca4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x64dca4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x64dca8: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x64dca8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x64dcac: 0x2cc20020  sltiu       $v0, $a2, 0x20
    ctx->pc = 0x64dcacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x64dcb0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x64dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x64dcb4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x64DCB4u;
    {
        const bool branch_taken_0x64dcb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DCB4u;
        // 0x64dcb8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dcb4) {
            ctx->pc = 0x64DCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_64dca0;
        }
    }
    ctx->pc = 0x64DCBCu;
    // 0x64dcbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x64dcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x64dcc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64dcc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dcc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x64dcc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64dcc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dccc: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x64dcccu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x64dcd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64dcd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dcd4: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x64dcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x64dcd8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x64dcd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dcdc: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x64DCDCu;
    SET_GPR_U32(ctx, 31, 0x64DCE4u);
    ctx->pc = 0x64DCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DCDCu;
    // 0x64dce0: 0xafa00220  sw          $zero, 0x220($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x64DCDCu, 0x64DCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DCE4u;
label_64dce4:
    // 0x64dce4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dce8: 0x16400142  bnez        $s2, . + 4 + (0x142 << 2)
    ctx->pc = 0x64DCE8u;
    {
        const bool branch_taken_0x64dce8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DCE8u;
        // 0x64dcec: 0xafb00020  sw          $s0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dce8) {
            ctx->pc = 0x64E1F4u;
            goto label_64e1f4;
        }
    }
    ctx->pc = 0x64DCF0u;
    // 0x64dcf0: 0x160000c4  bnez        $s0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x64DCF0u;
    {
        const bool branch_taken_0x64dcf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DCF0u;
        // 0x64dcf4: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dcf0) {
            ctx->pc = 0x64E004u;
            goto label_64e004;
        }
    }
    ctx->pc = 0x64DCF8u;
    // 0x64dcf8: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x64dcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x64dcfc: 0x14620051  bne         $v1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x64DCFCu;
    {
        const bool branch_taken_0x64dcfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DCFCu;
        // 0x64dd00: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dcfc) {
            ctx->pc = 0x64DE44u;
            goto label_64de44;
        }
    }
    ctx->pc = 0x64DD04u;
    // 0x64dd04: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64dd04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64dd08: 0x8fa80090  lw          $t0, 0x90($sp)
    ctx->pc = 0x64dd08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64dd0c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x64dd0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd10: 0x24a57278  addiu       $a1, $a1, 0x7278
    ctx->pc = 0x64dd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29304));
    // 0x64dd14: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x64dd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x64dd18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64dd18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64DD1Cu;
    SET_GPR_U32(ctx, 31, 0x64DD24u);
    ctx->pc = 0x64DD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DD1Cu;
    // 0x64dd20: 0x27a70250  addiu       $a3, $sp, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64DD1Cu, 0x64DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DD24u;
label_64dd24:
    // 0x64dd24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64dd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64dd28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dd28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd2c: 0x16400131  bnez        $s2, . + 4 + (0x131 << 2)
    ctx->pc = 0x64DD2Cu;
    {
        const bool branch_taken_0x64dd2c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DD2Cu;
        // 0x64dd30: 0xafa30254  sw          $v1, 0x254($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 596), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dd2c) {
            ctx->pc = 0x64E1F4u;
            goto label_64e1f4;
        }
    }
    ctx->pc = 0x64DD34u;
    // 0x64dd34: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x64dd34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64dd38: 0x240203f2  addiu       $v0, $zero, 0x3F2
    ctx->pc = 0x64dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x64dd3c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x64DD3Cu;
    {
        const bool branch_taken_0x64dd3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DD3Cu;
        // 0x64dd40: 0x8fa30250  lw          $v1, 0x250($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dd3c) {
            ctx->pc = 0x64DD68u;
            goto label_64dd68;
        }
    }
    ctx->pc = 0x64DD44u;
    // 0x64dd44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x64dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64dd48: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64DD48u;
    {
        const bool branch_taken_0x64dd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DD48u;
        // 0x64dd4c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dd48) {
            ctx->pc = 0x64DD68u;
            goto label_64dd68;
        }
    }
    ctx->pc = 0x64DD50u;
    // 0x64dd50: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x64dd50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64dd54: 0x24a572c0  addiu       $a1, $a1, 0x72C0
    ctx->pc = 0x64dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29376));
    // 0x64dd58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64dd58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64DD5Cu;
    SET_GPR_U32(ctx, 31, 0x64DD64u);
    ctx->pc = 0x64DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DD5Cu;
    // 0x64dd60: 0x27a60254  addiu       $a2, $sp, 0x254 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64DD5Cu, 0x64DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DD64u;
label_64dd64:
    // 0x64dd64: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dd64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64dd68:
    // 0x64dd68: 0x16400123  bnez        $s2, . + 4 + (0x123 << 2)
    ctx->pc = 0x64DD68u;
    {
        const bool branch_taken_0x64dd68 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DD68u;
        // 0x64dd6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dd68) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64DD70u;
    // 0x64dd70: 0x8fa20254  lw          $v0, 0x254($sp)
    ctx->pc = 0x64dd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 596)));
    // 0x64dd74: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x64DD74u;
    {
        const bool branch_taken_0x64dd74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DD74u;
        // 0x64dd78: 0x27b00230  addiu       $s0, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dd74) {
            ctx->pc = 0x64DE44u;
            goto label_64de44;
        }
    }
    ctx->pc = 0x64DD7Cu;
    // 0x64dd7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x64dd7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64dd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x64DD84u;
    SET_GPR_U32(ctx, 31, 0x64DD8Cu);
    ctx->pc = 0x64DD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DD84u;
    // 0x64dd88: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x64DD84u, 0x64DD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DD8Cu;
label_64dd8c:
    // 0x64dd8c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x64dd8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dd90: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64dd90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64dd94: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64dd94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64dd98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64dd98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64dd9c: 0x24a572f8  addiu       $a1, $a1, 0x72F8
    ctx->pc = 0x64dd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29432));
    // 0x64dda0: 0xafa30238  sw          $v1, 0x238($sp)
    ctx->pc = 0x64dda0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 3));
    // 0x64dda4: 0x27a40240  addiu       $a0, $sp, 0x240
    ctx->pc = 0x64dda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x64dda8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64dda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ddac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64DDACu;
    SET_GPR_U32(ctx, 31, 0x64DDB4u);
    ctx->pc = 0x64DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DDACu;
    // 0x64ddb0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64DDACu, 0x64DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DDB4u;
label_64ddb4:
    // 0x64ddb4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64ddb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ddb8: 0x1640000b  bnez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x64DDB8u;
    {
        const bool branch_taken_0x64ddb8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DDB8u;
        // 0x64ddbc: 0x97a50240  lhu         $a1, 0x240($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ddb8) {
            ctx->pc = 0x64DDE8u;
            goto label_64dde8;
        }
    }
    ctx->pc = 0x64DDC0u;
    // 0x64ddc0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x64DDC0u;
    SET_GPR_U32(ctx, 31, 0x64DDC8u);
    ctx->pc = 0x64DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DDC0u;
    // 0x64ddc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x64DDC0u, 0x64DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DDC8u;
label_64ddc8:
    // 0x64ddc8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64ddc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64ddcc: 0xa7a20234  sh          $v0, 0x234($sp)
    ctx->pc = 0x64ddccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 564), (uint16_t)GPR_U32(ctx, 2));
    // 0x64ddd0: 0x24a57338  addiu       $a1, $a1, 0x7338
    ctx->pc = 0x64ddd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29496));
    // 0x64ddd4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x64ddd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64ddd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64ddd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64DDDCu;
    SET_GPR_U32(ctx, 31, 0x64DDE4u);
    ctx->pc = 0x64DDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DDDCu;
    // 0x64dde0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64DDDCu, 0x64DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DDE4u;
label_64dde4:
    // 0x64dde4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dde4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64dde8:
    // 0x64dde8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64DDE8u;
    {
        const bool branch_taken_0x64dde8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64DDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DDE8u;
        // 0x64ddec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dde8) {
            ctx->pc = 0x64DE0Cu;
            goto label_64de0c;
        }
    }
    ctx->pc = 0x64DDF0u;
    // 0x64ddf0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64ddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64ddf4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64DDF4u;
    {
        const bool branch_taken_0x64ddf4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DDF4u;
        // 0x64ddf8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ddf4) {
            ctx->pc = 0x64DE0Cu;
            goto label_64de0c;
        }
    }
    ctx->pc = 0x64DDFCu;
    // 0x64ddfc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64DDFCu;
    {
        const bool branch_taken_0x64ddfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64DE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DDFCu;
        // 0x64de00: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ddfc) {
            ctx->pc = 0x64DE0Cu;
            goto label_64de0c;
        }
    }
    ctx->pc = 0x64DE04u;
    // 0x64de04: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64DE04u;
    {
        const bool branch_taken_0x64de04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE04u;
        // 0x64de08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de04) {
            ctx->pc = 0x64DE14u;
            goto label_64de14;
        }
    }
    ctx->pc = 0x64DE0Cu;
label_64de0c:
    // 0x64de0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64de0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64de10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64de10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64de14:
    // 0x64de14: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x64DE14u;
    {
        const bool branch_taken_0x64de14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE14u;
        // 0x64de18: 0x8fa20230  lw          $v0, 0x230($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de14) {
            ctx->pc = 0x64DE34u;
            goto label_64de34;
        }
    }
    ctx->pc = 0x64DE1Cu;
    // 0x64de1c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64DE1Cu;
    {
        const bool branch_taken_0x64de1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64DE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE1Cu;
        // 0x64de20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de1c) {
            ctx->pc = 0x64DE44u;
            goto label_64de44;
        }
    }
    ctx->pc = 0x64DE24u;
    // 0x64de24: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64DE24u;
    SET_GPR_U32(ctx, 31, 0x64DE2Cu);
    ctx->pc = 0x64DE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DE24u;
    // 0x64de28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64DE24u, 0x64DE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DE2Cu;
label_64de2c:
    // 0x64de2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64DE2Cu;
    {
        const bool branch_taken_0x64de2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64DE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE2Cu;
        // 0x64de30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de2c) {
            ctx->pc = 0x64DE44u;
            goto label_64de44;
        }
    }
    ctx->pc = 0x64DE34u;
label_64de34:
    // 0x64de34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64DE34u;
    {
        const bool branch_taken_0x64de34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64de34) {
            ctx->pc = 0x64DE44u;
            goto label_64de44;
        }
    }
    ctx->pc = 0x64DE3Cu;
    // 0x64de3c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x64DE3Cu;
    SET_GPR_U32(ctx, 31, 0x64DE44u);
    ctx->pc = 0x64DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DE3Cu;
    // 0x64de40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x64DE3Cu, 0x64DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DE44u;
label_64de44:
    // 0x64de44: 0x164000ec  bnez        $s2, . + 4 + (0xEC << 2)
    ctx->pc = 0x64DE44u;
    {
        const bool branch_taken_0x64de44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE44u;
        // 0x64de48: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de44) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64DE4Cu;
    // 0x64de4c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x64de4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x64de50: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x64de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x64de54: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DE54u;
    {
        const bool branch_taken_0x64de54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE54u;
        // 0x64de58: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de54) {
            ctx->pc = 0x64DE68u;
            goto label_64de68;
        }
    }
    ctx->pc = 0x64DE5Cu;
    // 0x64de5c: 0x2402030c  addiu       $v0, $zero, 0x30C
    ctx->pc = 0x64de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x64de60: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x64de60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x64de64: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x64de64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_64de68:
    // 0x64de68: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x64de68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64de6c: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DE6Cu;
    {
        const bool branch_taken_0x64de6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x64de6c) {
            ctx->pc = 0x64DE70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DE6Cu;
            // 0x64de70: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DE74u;
            goto label_64de74;
        }
    }
    ctx->pc = 0x64DE74u;
label_64de74:
    // 0x64de74: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x64de74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x64de78: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x64de78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x64de7c: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DE7Cu;
    {
        const bool branch_taken_0x64de7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x64de7c) {
            ctx->pc = 0x64DE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DE7Cu;
            // 0x64de80: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DE84u;
            goto label_64de84;
        }
    }
    ctx->pc = 0x64DE84u;
label_64de84:
    // 0x64de84: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x64de84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x64de88: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x64DE88u;
    {
        const bool branch_taken_0x64de88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DE88u;
        // 0x64de8c: 0x2402004e  addiu       $v0, $zero, 0x4E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64de88) {
            ctx->pc = 0x64DE94u;
            goto label_64de94;
        }
    }
    ctx->pc = 0x64DE90u;
    // 0x64de90: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x64de90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
label_64de94:
    // 0x64de94: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x64de94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x64de98: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x64de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x64de9c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x64de9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x64dea0: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DEA0u;
    {
        const bool branch_taken_0x64dea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x64DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DEA0u;
        // 0x64dea4: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dea0) {
            ctx->pc = 0x64DEB4u;
            goto label_64deb4;
        }
    }
    ctx->pc = 0x64DEA8u;
    // 0x64dea8: 0x3c020168  lui         $v0, 0x168
    ctx->pc = 0x64dea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)360 << 16));
    // 0x64deac: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x64deacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x64deb0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x64deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_64deb4:
    // 0x64deb4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x64deb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64deb8: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DEB8u;
    {
        const bool branch_taken_0x64deb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x64DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DEB8u;
        // 0x64debc: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64deb8) {
            ctx->pc = 0x64DECCu;
            goto label_64decc;
        }
    }
    ctx->pc = 0x64DEC0u;
    // 0x64dec0: 0xc18ee28  jal         func_63B8A0
    ctx->pc = 0x64DEC0u;
    SET_GPR_U32(ctx, 31, 0x64DEC8u);
    ctx->pc = 0x64DEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DEC0u;
    // 0x64dec4: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B8A0u, 0x64DEC0u, 0x64DEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DEC8u;
label_64dec8:
    // 0x64dec8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64decc:
    // 0x64decc: 0x164000ca  bnez        $s2, . + 4 + (0xCA << 2)
    ctx->pc = 0x64DECCu;
    {
        const bool branch_taken_0x64decc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DECCu;
        // 0x64ded0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64decc) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64DED4u;
    // 0x64ded4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x64ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x64ded8: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x64DED8u;
    {
        const bool branch_taken_0x64ded8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x64DEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DED8u;
        // 0x64dedc: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64ded8) {
            ctx->pc = 0x64DEF4u;
            goto label_64def4;
        }
    }
    ctx->pc = 0x64DEE0u;
    // 0x64dee0: 0x27a70130  addiu       $a3, $sp, 0x130
    ctx->pc = 0x64dee0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x64dee4: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x64dee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x64dee8: 0xc18ee64  jal         func_63B990
    ctx->pc = 0x64DEE8u;
    SET_GPR_U32(ctx, 31, 0x64DEF0u);
    ctx->pc = 0x64DEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DEE8u;
    // 0x64deec: 0x8fa600c0  lw          $a2, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B990u, 0x64DEE8u, 0x64DEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DEF0u;
label_64def0:
    // 0x64def0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64def0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64def4:
    // 0x64def4: 0x164000c0  bnez        $s2, . + 4 + (0xC0 << 2)
    ctx->pc = 0x64DEF4u;
    {
        const bool branch_taken_0x64def4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DEF4u;
        // 0x64def8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64def4) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64DEFCu;
    // 0x64defc: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x64defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x64df00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x64df00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x64df04: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DF04u;
    {
        const bool branch_taken_0x64df04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64DF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DF04u;
        // 0x64df08: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64df04) {
            ctx->pc = 0x64DF18u;
            goto label_64df18;
        }
    }
    ctx->pc = 0x64DF0Cu;
    // 0x64df0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x64df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64df10: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x64df10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x64df14: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x64df14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_64df18:
    // 0x64df18: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DF18u;
    {
        const bool branch_taken_0x64df18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DF18u;
        // 0x64df1c: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64df18) {
            ctx->pc = 0x64DF2Cu;
            goto label_64df2c;
        }
    }
    ctx->pc = 0x64DF20u;
    // 0x64df20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x64df20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64df24: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x64df24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x64df28: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x64df28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_64df2c:
    // 0x64df2c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x64df2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64df30: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DF30u;
    {
        const bool branch_taken_0x64df30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64DF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DF30u;
        // 0x64df34: 0x8fa20150  lw          $v0, 0x150($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64df30) {
            ctx->pc = 0x64DF44u;
            goto label_64df44;
        }
    }
    ctx->pc = 0x64DF38u;
    // 0x64df38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x64df38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64df3c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x64df3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x64df40: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x64df40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
label_64df44:
    // 0x64df44: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64DF44u;
    {
        const bool branch_taken_0x64df44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DF44u;
        // 0x64df48: 0x8fa200f0  lw          $v0, 0xF0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64df44) {
            ctx->pc = 0x64DF58u;
            goto label_64df58;
        }
    }
    ctx->pc = 0x64DF4Cu;
    // 0x64df4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x64df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64df50: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x64df50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x64df54: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x64df54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_64df58:
    // 0x64df58: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x64df58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x64df5c: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DF5Cu;
    {
        const bool branch_taken_0x64df5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x64df5c) {
            ctx->pc = 0x64DF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DF5Cu;
            // 0x64df60: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DF64u;
            goto label_64df64;
        }
    }
    ctx->pc = 0x64DF64u;
label_64df64:
    // 0x64df64: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x64df64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x64df68: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DF68u;
    {
        const bool branch_taken_0x64df68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x64df68) {
            ctx->pc = 0x64DF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DF68u;
            // 0x64df6c: 0xafa00160  sw          $zero, 0x160($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DF70u;
            goto label_64df70;
        }
    }
    ctx->pc = 0x64DF70u;
label_64df70:
    // 0x64df70: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x64df70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x64df74: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DF74u;
    {
        const bool branch_taken_0x64df74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x64df74) {
            ctx->pc = 0x64DF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DF74u;
            // 0x64df78: 0xafa00180  sw          $zero, 0x180($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DF7Cu;
            goto label_64df7c;
        }
    }
    ctx->pc = 0x64DF7Cu;
label_64df7c:
    // 0x64df7c: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x64df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64df80: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x64df80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x64df84: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DF84u;
    {
        const bool branch_taken_0x64df84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x64df84) {
            ctx->pc = 0x64DF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DF84u;
            // 0x64df88: 0xafa001a0  sw          $zero, 0x1A0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DF8Cu;
            goto label_64df8c;
        }
    }
    ctx->pc = 0x64DF8Cu;
label_64df8c:
    // 0x64df8c: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x64df8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x64df90: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x64df90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x64df94: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64DF94u;
    {
        const bool branch_taken_0x64df94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DF94u;
        // 0x64df98: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64df94) {
            ctx->pc = 0x64DFB0u;
            goto label_64dfb0;
        }
    }
    ctx->pc = 0x64DF9Cu;
    // 0x64df9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64df9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64dfa0: 0x24a57358  addiu       $a1, $a1, 0x7358
    ctx->pc = 0x64dfa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29528));
    // 0x64dfa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64DFA4u;
    SET_GPR_U32(ctx, 31, 0x64DFACu);
    ctx->pc = 0x64DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64DFA4u;
    // 0x64dfa8: 0x27a601a0  addiu       $a2, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64DFA4u, 0x64DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64DFACu;
label_64dfac:
    // 0x64dfac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64dfacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64dfb0:
    // 0x64dfb0: 0x16400091  bnez        $s2, . + 4 + (0x91 << 2)
    ctx->pc = 0x64DFB0u;
    {
        const bool branch_taken_0x64dfb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64DFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DFB0u;
        // 0x64dfb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dfb0) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64DFB8u;
    // 0x64dfb8: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x64dfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x64dfbc: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DFBCu;
    {
        const bool branch_taken_0x64dfbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x64dfbc) {
            ctx->pc = 0x64DFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DFBCu;
            // 0x64dfc0: 0xafa001d0  sw          $zero, 0x1D0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64DFC4u;
            goto label_64dfc4;
        }
    }
    ctx->pc = 0x64DFC4u;
label_64dfc4:
    // 0x64dfc4: 0xc7a101f0  lwc1        $f1, 0x1F0($sp)
    ctx->pc = 0x64dfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x64dfc8: 0x3c014479  lui         $at, 0x4479
    ctx->pc = 0x64dfc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17529 << 16));
    // 0x64dfcc: 0x3421ff5c  ori         $at, $at, 0xFF5C
    ctx->pc = 0x64dfccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65372);
    // 0x64dfd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x64dfd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x64dfd4: 0x0  nop
    ctx->pc = 0x64dfd4u;
    // NOP
    // 0x64dfd8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x64dfd8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x64dfdc: 0x0  nop
    ctx->pc = 0x64dfdcu;
    // NOP
    // 0x64dfe0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x64DFE0u;
    {
        const bool branch_taken_0x64dfe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x64DFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64DFE0u;
        // 0x64dfe4: 0x8fa20200  lw          $v0, 0x200($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64dfe0) {
            ctx->pc = 0x64DFFCu;
            goto label_64dffc;
        }
    }
    ctx->pc = 0x64DFE8u;
    // 0x64dfe8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x64dfe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x64dfec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x64dfecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x64dff0: 0x0  nop
    ctx->pc = 0x64dff0u;
    // NOP
    // 0x64dff4: 0xe7a001f0  swc1        $f0, 0x1F0($sp)
    ctx->pc = 0x64dff4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x64dff8: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x64dff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
label_64dffc:
    // 0x64dffc: 0x50510001  beql        $v0, $s1, . + 4 + (0x1 << 2)
    ctx->pc = 0x64DFFCu;
    {
        const bool branch_taken_0x64dffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x64dffc) {
            ctx->pc = 0x64E000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64DFFCu;
            // 0x64e000: 0xafa00200  sw          $zero, 0x200($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E004u;
            goto label_64e004;
        }
    }
    ctx->pc = 0x64E004u;
label_64e004:
    // 0x64e004: 0x1640007c  bnez        $s2, . + 4 + (0x7C << 2)
    ctx->pc = 0x64E004u;
    {
        const bool branch_taken_0x64e004 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E004u;
        // 0x64e008: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e004) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E00Cu;
    // 0x64e00c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x64e00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64e010: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x64e010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64e014: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E014u;
    {
        const bool branch_taken_0x64e014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64E018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E014u;
        // 0x64e018: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e014) {
            ctx->pc = 0x64E024u;
            goto label_64e024;
        }
    }
    ctx->pc = 0x64E01Cu;
    // 0x64e01c: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x64E01Cu;
    {
        const bool branch_taken_0x64e01c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x64e01c) {
            ctx->pc = 0x64E0D8u;
            goto label_64e0d8;
        }
    }
    ctx->pc = 0x64E024u;
label_64e024:
    // 0x64e024: 0x27b00258  addiu       $s0, $sp, 0x258
    ctx->pc = 0x64e024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x64e028: 0x27b1025c  addiu       $s1, $sp, 0x25C
    ctx->pc = 0x64e028u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 604));
    // 0x64e02c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e02cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64e030: 0x8fa80090  lw          $t0, 0x90($sp)
    ctx->pc = 0x64e030u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64e034: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e038: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64e038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e03c: 0x24a57380  addiu       $a1, $a1, 0x7380
    ctx->pc = 0x64e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29568));
    // 0x64e040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e044: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E044u;
    SET_GPR_U32(ctx, 31, 0x64E04Cu);
    ctx->pc = 0x64E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E044u;
    // 0x64e048: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E044u, 0x64E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E04Cu;
label_64e04c:
    // 0x64e04c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e04cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e050: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e054: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64e054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e058: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E058u;
    {
        const bool branch_taken_0x64e058 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E058u;
        // 0x64e05c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e058) {
            ctx->pc = 0x64E07Cu;
            goto label_64e07c;
        }
    }
    ctx->pc = 0x64E060u;
    // 0x64e060: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64e060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64e064: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64E064u;
    {
        const bool branch_taken_0x64e064 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E064u;
        // 0x64e068: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e064) {
            ctx->pc = 0x64E07Cu;
            goto label_64e07c;
        }
    }
    ctx->pc = 0x64E06Cu;
    // 0x64e06c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E06Cu;
    {
        const bool branch_taken_0x64e06c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E06Cu;
        // 0x64e070: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e06c) {
            ctx->pc = 0x64E07Cu;
            goto label_64e07c;
        }
    }
    ctx->pc = 0x64E074u;
    // 0x64e074: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E074u;
    {
        const bool branch_taken_0x64e074 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x64E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E074u;
        // 0x64e078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e074) {
            ctx->pc = 0x64E084u;
            goto label_64e084;
        }
    }
    ctx->pc = 0x64E07Cu;
label_64e07c:
    // 0x64e07c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64e07cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64e080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64e080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e084:
    // 0x64e084: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64E084u;
    {
        const bool branch_taken_0x64e084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64e084) {
            ctx->pc = 0x64E0D8u;
            goto label_64e0d8;
        }
    }
    ctx->pc = 0x64E08Cu;
    // 0x64e08c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E08Cu;
    {
        const bool branch_taken_0x64e08c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E08Cu;
        // 0x64e090: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e08c) {
            ctx->pc = 0x64E0B0u;
            goto label_64e0b0;
        }
    }
    ctx->pc = 0x64E094u;
    // 0x64e094: 0x8fa80090  lw          $t0, 0x90($sp)
    ctx->pc = 0x64e094u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64e098: 0x24a573d8  addiu       $a1, $a1, 0x73D8
    ctx->pc = 0x64e098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
    // 0x64e09c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E09Cu;
    SET_GPR_U32(ctx, 31, 0x64E0A4u);
    ctx->pc = 0x64E0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E09Cu;
    // 0x64e0a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E09Cu, 0x64E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E0A4u;
label_64e0a4:
    // 0x64e0a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e0a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e0a8: 0x16400053  bnez        $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x64E0A8u;
    {
        const bool branch_taken_0x64e0a8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E0A8u;
        // 0x64e0ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e0a8) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E0B0u;
label_64e0b0:
    // 0x64e0b0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x64e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64e0b4: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x64e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64e0b8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64E0B8u;
    {
        const bool branch_taken_0x64e0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64E0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E0B8u;
        // 0x64e0bc: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e0b8) {
            ctx->pc = 0x64E0CCu;
            goto label_64e0cc;
        }
    }
    ctx->pc = 0x64E0C0u;
    // 0x64e0c0: 0x8fa20258  lw          $v0, 0x258($sp)
    ctx->pc = 0x64e0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x64e0c4: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x64e0c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x64e0c8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x64e0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_64e0cc:
    // 0x64e0cc: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x64E0CCu;
    {
        const bool branch_taken_0x64e0cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E0CCu;
        // 0x64e0d0: 0x8fa2025c  lw          $v0, 0x25C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e0cc) {
            ctx->pc = 0x64E0D8u;
            goto label_64e0d8;
        }
    }
    ctx->pc = 0x64E0D4u;
    // 0x64e0d4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x64e0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_64e0d8:
    // 0x64e0d8: 0x16400047  bnez        $s2, . + 4 + (0x47 << 2)
    ctx->pc = 0x64E0D8u;
    {
        const bool branch_taken_0x64e0d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E0D8u;
        // 0x64e0dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e0d8) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E0E0u;
    // 0x64e0e0: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x64e0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x64e0e4: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x64e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64e0e8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E0E8u;
    {
        const bool branch_taken_0x64e0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64E0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E0E8u;
        // 0x64e0ec: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e0e8) {
            ctx->pc = 0x64E0F8u;
            goto label_64e0f8;
        }
    }
    ctx->pc = 0x64E0F0u;
    // 0x64e0f0: 0x1443002e  bne         $v0, $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x64E0F0u;
    {
        const bool branch_taken_0x64e0f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x64e0f0) {
            ctx->pc = 0x64E1ACu;
            goto label_64e1ac;
        }
    }
    ctx->pc = 0x64E0F8u;
label_64e0f8:
    // 0x64e0f8: 0x27b00258  addiu       $s0, $sp, 0x258
    ctx->pc = 0x64e0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 600));
    // 0x64e0fc: 0x27b1025c  addiu       $s1, $sp, 0x25C
    ctx->pc = 0x64e0fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 604));
    // 0x64e100: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64e104: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x64e104u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x64e108: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e10c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64e10cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e110: 0x24a57380  addiu       $a1, $a1, 0x7380
    ctx->pc = 0x64e110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29568));
    // 0x64e114: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e118: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E118u;
    SET_GPR_U32(ctx, 31, 0x64E120u);
    ctx->pc = 0x64E11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E118u;
    // 0x64e11c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E118u, 0x64E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E120u;
label_64e120:
    // 0x64e120: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e120u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e124: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x64e124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e128: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64e128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e12c: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E12Cu;
    {
        const bool branch_taken_0x64e12c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E12Cu;
        // 0x64e130: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e12c) {
            ctx->pc = 0x64E150u;
            goto label_64e150;
        }
    }
    ctx->pc = 0x64E134u;
    // 0x64e134: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64e134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x64e138: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x64E138u;
    {
        const bool branch_taken_0x64e138 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E138u;
        // 0x64e13c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e138) {
            ctx->pc = 0x64E150u;
            goto label_64e150;
        }
    }
    ctx->pc = 0x64E140u;
    // 0x64e140: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E140u;
    {
        const bool branch_taken_0x64e140 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64E144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E140u;
        // 0x64e144: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e140) {
            ctx->pc = 0x64E150u;
            goto label_64e150;
        }
    }
    ctx->pc = 0x64E148u;
    // 0x64e148: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64E148u;
    {
        const bool branch_taken_0x64e148 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x64E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E148u;
        // 0x64e14c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e148) {
            ctx->pc = 0x64E158u;
            goto label_64e158;
        }
    }
    ctx->pc = 0x64E150u;
label_64e150:
    // 0x64e150: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64e150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64e154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64e154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e158:
    // 0x64e158: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64E158u;
    {
        const bool branch_taken_0x64e158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64e158) {
            ctx->pc = 0x64E1ACu;
            goto label_64e1ac;
        }
    }
    ctx->pc = 0x64E160u;
    // 0x64e160: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E160u;
    {
        const bool branch_taken_0x64e160 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E160u;
        // 0x64e164: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e160) {
            ctx->pc = 0x64E184u;
            goto label_64e184;
        }
    }
    ctx->pc = 0x64E168u;
    // 0x64e168: 0x8fa80100  lw          $t0, 0x100($sp)
    ctx->pc = 0x64e168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x64e16c: 0x24a573d8  addiu       $a1, $a1, 0x73D8
    ctx->pc = 0x64e16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29656));
    // 0x64e170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64E170u;
    SET_GPR_U32(ctx, 31, 0x64E178u);
    ctx->pc = 0x64E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E170u;
    // 0x64e174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E170u, 0x64E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E178u;
label_64e178:
    // 0x64e178: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e178u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e17c: 0x1640001e  bnez        $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x64E17Cu;
    {
        const bool branch_taken_0x64e17c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E17Cu;
        // 0x64e180: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e17c) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E184u;
label_64e184:
    // 0x64e184: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x64e184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x64e188: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x64e188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x64e18c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x64E18Cu;
    {
        const bool branch_taken_0x64e18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E18Cu;
        // 0x64e190: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e18c) {
            ctx->pc = 0x64E1A0u;
            goto label_64e1a0;
        }
    }
    ctx->pc = 0x64E194u;
    // 0x64e194: 0x8fa20258  lw          $v0, 0x258($sp)
    ctx->pc = 0x64e194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x64e198: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x64e198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x64e19c: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x64e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_64e1a0:
    // 0x64e1a0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x64E1A0u;
    {
        const bool branch_taken_0x64e1a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x64E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E1A0u;
        // 0x64e1a4: 0x8fa2025c  lw          $v0, 0x25C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e1a0) {
            ctx->pc = 0x64E1ACu;
            goto label_64e1ac;
        }
    }
    ctx->pc = 0x64E1A8u;
    // 0x64e1a8: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x64e1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
label_64e1ac:
    // 0x64e1ac: 0x16400012  bnez        $s2, . + 4 + (0x12 << 2)
    ctx->pc = 0x64E1ACu;
    {
        const bool branch_taken_0x64e1ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E1ACu;
        // 0x64e1b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e1ac) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E1B4u;
    // 0x64e1b4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x64e1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x64e1bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x64e1c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x64e1c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1c8: 0xc1fea56  jal         func_7FA958
    ctx->pc = 0x64E1C8u;
    SET_GPR_U32(ctx, 31, 0x64E1D0u);
    ctx->pc = 0x64E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E1C8u;
    // 0x64e1cc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA958u, 0x64E1C8u, 0x64E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E1D0u;
label_64e1d0:
    // 0x64e1d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e1d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64e1d4: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x64E1D4u;
    {
        const bool branch_taken_0x64e1d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E1D4u;
        // 0x64e1d8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e1d4) {
            ctx->pc = 0x64E1F8u;
            goto label_64e1f8;
        }
    }
    ctx->pc = 0x64E1DCu;
    // 0x64e1dc: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x64E1DCu;
    {
        const bool branch_taken_0x64e1dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E1DCu;
        // 0x64e1e0: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e1dc) {
            ctx->pc = 0x64E1E8u;
            goto label_64e1e8;
        }
    }
    ctx->pc = 0x64E1E4u;
    // 0x64e1e4: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x64e1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_64e1e8:
    // 0x64e1e8: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x64E1E8u;
    {
        const bool branch_taken_0x64e1e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E1E8u;
        // 0x64e1ec: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e1e8) {
            ctx->pc = 0x64E1F4u;
            goto label_64e1f4;
        }
    }
    ctx->pc = 0x64E1F0u;
    // 0x64e1f0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x64e1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_64e1f4:
    // 0x64e1f4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x64e1f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_64e1f8:
    // 0x64e1f8: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x64e1f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x64e1fc: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x64e1fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x64e200: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x64e200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x64e204: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x64e204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x64e208: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x64e208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x64e20c: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x64e20cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x64e210: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x64e210u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x64e214: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x64e214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x64e218: 0x3e00008  jr          $ra
    ctx->pc = 0x64E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E218u;
        // 0x64e21c: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64E220u;
}
