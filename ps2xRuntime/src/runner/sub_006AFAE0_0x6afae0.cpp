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

// Function: sub_006AFAE0
// Address: 0x6afae0 - 0x6afc88
void sub_006AFAE0_0x6afae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006AFAE0_0x6afae0");
#endif

    switch (ctx->pc) {
        case 0x6afb50u: goto label_6afb50;
        case 0x6afb64u: goto label_6afb64;
        case 0x6afb80u: goto label_6afb80;
        case 0x6afb90u: goto label_6afb90;
        case 0x6afba4u: goto label_6afba4;
        case 0x6afbb8u: goto label_6afbb8;
        case 0x6afbccu: goto label_6afbcc;
        case 0x6afbf0u: goto label_6afbf0;
        case 0x6afc00u: goto label_6afc00;
        case 0x6afc24u: goto label_6afc24;
        case 0x6afc44u: goto label_6afc44;
        case 0x6afc54u: goto label_6afc54;
        default: break;
    }

    ctx->pc = 0x6afae0u;

    // 0x6afae0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x6afae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x6afae4: 0x8f89b854  lw          $t1, -0x47AC($gp)
    ctx->pc = 0x6afae4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948948)));
    // 0x6afae8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x6afae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x6afaec: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x6afaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x6afaf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6afaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afaf4: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x6afaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x6afaf8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6afaf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afafc: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x6afafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x6afb00: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6afb00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb04: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x6afb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x6afb08: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x6afb08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb0c: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x6afb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x6afb10: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x6afb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x6afb14: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x6afb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x6afb18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6afb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6afb1c: 0x8d220738  lw          $v0, 0x738($t1)
    ctx->pc = 0x6afb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 1848)));
    // 0x6afb20: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6afb20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6afb24: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x6AFB24u;
    {
        const bool branch_taken_0x6afb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFB24u;
        // 0x6afb28: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afb24) {
            ctx->pc = 0x6AFC2Cu;
            goto label_6afc2c;
        }
    }
    ctx->pc = 0x6AFB2Cu;
    // 0x6afb2c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x6afb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6afb30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6afb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb34: 0x1221821  addu        $v1, $t1, $v0
    ctx->pc = 0x6afb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x6afb38: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6afb38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6afb3c: 0x8c720004  lw          $s2, 0x4($v1)
    ctx->pc = 0x6afb3cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6afb40: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6afb40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb44: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x6afb44u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6afb48: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x6AFB48u;
    SET_GPR_U32(ctx, 31, 0x6AFB50u);
    ctx->pc = 0x6AFB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFB48u;
    // 0x6afb4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x6AFB48u, 0x6AFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFB50u;
label_6afb50:
    // 0x6afb50: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x6afb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6afb54: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x6afb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6afb58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6afb58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb5c: 0xc1b85ee  jal         func_6E17B8
    ctx->pc = 0x6AFB5Cu;
    SET_GPR_U32(ctx, 31, 0x6AFB64u);
    ctx->pc = 0x6AFB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFB5Cu;
    // 0x6afb60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E17B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E17B8u, 0x6AFB5Cu, 0x6AFB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFB64u;
label_6afb64:
    // 0x6afb64: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6afb64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6afb68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6afb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb6c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6afb6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb70: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6afb70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb74: 0x24c68fe0  addiu       $a2, $a2, -0x7020
    ctx->pc = 0x6afb74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938592));
    // 0x6afb78: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6AFB78u;
    SET_GPR_U32(ctx, 31, 0x6AFB80u);
    ctx->pc = 0x6AFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFB78u;
    // 0x6afb7c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6AFB78u, 0x6AFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFB80u;
label_6afb80:
    // 0x6afb80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6afb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6afb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AFB88u;
    SET_GPR_U32(ctx, 31, 0x6AFB90u);
    ctx->pc = 0x6AFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFB88u;
    // 0x6afb8c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AFB88u, 0x6AFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFB90u;
label_6afb90:
    // 0x6afb90: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x6afb90u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6afb94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6afb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb98: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6afb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afb9c: 0xc1b8204  jal         func_6E0810
    ctx->pc = 0x6AFB9Cu;
    SET_GPR_U32(ctx, 31, 0x6AFBA4u);
    ctx->pc = 0x6AFBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFB9Cu;
    // 0x6afba0: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0810u, 0x6AFB9Cu, 0x6AFBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFBA4u;
label_6afba4:
    // 0x6afba4: 0x27b30060  addiu       $s3, $sp, 0x60
    ctx->pc = 0x6afba4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6afba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6afba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6afbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbb0: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x6AFBB0u;
    SET_GPR_U32(ctx, 31, 0x6AFBB8u);
    ctx->pc = 0x6AFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFBB0u;
    // 0x6afbb4: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x6AFBB0u, 0x6AFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFBB8u;
label_6afbb8:
    // 0x6afbb8: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x6afbb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6afbbc: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x6afbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6afbc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6afbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbc4: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x6AFBC4u;
    SET_GPR_U32(ctx, 31, 0x6AFBCCu);
    ctx->pc = 0x6AFBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFBC4u;
    // 0x6afbc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x6AFBC4u, 0x6AFBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFBCCu;
label_6afbcc:
    // 0x6afbcc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x6afbccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6afbd0: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x6afbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x6afbd4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6afbd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbd8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6afbd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbdc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x6afbdcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbe0: 0x24c63e98  addiu       $a2, $a2, 0x3E98
    ctx->pc = 0x6afbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16024));
    // 0x6afbe4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6afbe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbe8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6AFBE8u;
    SET_GPR_U32(ctx, 31, 0x6AFBF0u);
    ctx->pc = 0x6AFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFBE8u;
    // 0x6afbec: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6AFBE8u, 0x6AFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFBF0u;
label_6afbf0:
    // 0x6afbf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6afbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbf4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6afbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afbf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AFBF8u;
    SET_GPR_U32(ctx, 31, 0x6AFC00u);
    ctx->pc = 0x6AFBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFBF8u;
    // 0x6afbfc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AFBF8u, 0x6AFC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFC00u;
label_6afc00:
    // 0x6afc00: 0x8f83b850  lw          $v1, -0x47B0($gp)
    ctx->pc = 0x6afc00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948944)));
    // 0x6afc04: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6afc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6afc08: 0x24a53ea8  addiu       $a1, $a1, 0x3EA8
    ctx->pc = 0x6afc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16040));
    // 0x6afc0c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6afc0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc10: 0x8c6800c0  lw          $t0, 0xC0($v1)
    ctx->pc = 0x6afc10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 192)));
    // 0x6afc14: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x6afc14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6afc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AFC1Cu;
    SET_GPR_U32(ctx, 31, 0x6AFC24u);
    ctx->pc = 0x6AFC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFC1Cu;
    // 0x6afc20: 0x27a60080  addiu       $a2, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AFC1Cu, 0x6AFC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFC24u;
label_6afc24:
    // 0x6afc24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6AFC24u;
    {
        const bool branch_taken_0x6afc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFC24u;
        // 0x6afc28: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6afc24) {
            ctx->pc = 0x6AFC58u;
            goto label_6afc58;
        }
    }
    ctx->pc = 0x6AFC2Cu;
label_6afc2c:
    // 0x6afc2c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6afc2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6afc30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6afc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc34: 0x26108fe8  addiu       $s0, $s0, -0x7018
    ctx->pc = 0x6afc34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938600));
    // 0x6afc38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6afc38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc3c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AFC3Cu;
    SET_GPR_U32(ctx, 31, 0x6AFC44u);
    ctx->pc = 0x6AFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFC3Cu;
    // 0x6afc40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AFC3Cu, 0x6AFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFC44u;
label_6afc44:
    // 0x6afc44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6afc44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc48: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6afc48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6afc4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AFC4Cu;
    SET_GPR_U32(ctx, 31, 0x6AFC54u);
    ctx->pc = 0x6AFC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AFC4Cu;
    // 0x6afc50: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AFC4Cu, 0x6AFC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AFC54u;
label_6afc54:
    // 0x6afc54: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x6afc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_6afc58:
    // 0x6afc58: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x6afc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6afc5c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x6afc5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6afc60: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x6afc60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6afc64: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x6afc64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6afc68: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x6afc68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6afc6c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x6afc6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6afc70: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x6afc70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6afc74: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x6afc74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6afc78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6afc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6afc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6AFC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AFC7Cu;
        // 0x6afc80: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AFC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AFC84u;
    // 0x6afc84: 0x0  nop
    ctx->pc = 0x6afc84u;
    // NOP
}
