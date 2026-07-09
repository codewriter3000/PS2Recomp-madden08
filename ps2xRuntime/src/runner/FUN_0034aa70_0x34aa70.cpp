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

// Function: FUN_0034aa70
// Address: 0x34aa70 - 0x34abf8
void FUN_0034aa70_0x34aa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034aa70_0x34aa70");
#endif

    switch (ctx->pc) {
        case 0x34aa70u: goto label_34aa70;
        case 0x34aa74u: goto label_34aa74;
        case 0x34aa78u: goto label_34aa78;
        case 0x34aa7cu: goto label_34aa7c;
        case 0x34aa80u: goto label_34aa80;
        case 0x34aa84u: goto label_34aa84;
        case 0x34aa88u: goto label_34aa88;
        case 0x34aa8cu: goto label_34aa8c;
        case 0x34aa90u: goto label_34aa90;
        case 0x34aa94u: goto label_34aa94;
        case 0x34aa98u: goto label_34aa98;
        case 0x34aa9cu: goto label_34aa9c;
        case 0x34aaa0u: goto label_34aaa0;
        case 0x34aaa4u: goto label_34aaa4;
        case 0x34aaa8u: goto label_34aaa8;
        case 0x34aaacu: goto label_34aaac;
        case 0x34aab0u: goto label_34aab0;
        case 0x34aab4u: goto label_34aab4;
        case 0x34aab8u: goto label_34aab8;
        case 0x34aabcu: goto label_34aabc;
        case 0x34aac0u: goto label_34aac0;
        case 0x34aac4u: goto label_34aac4;
        case 0x34aac8u: goto label_34aac8;
        case 0x34aaccu: goto label_34aacc;
        case 0x34aad0u: goto label_34aad0;
        case 0x34aad4u: goto label_34aad4;
        case 0x34aad8u: goto label_34aad8;
        case 0x34aadcu: goto label_34aadc;
        case 0x34aae0u: goto label_34aae0;
        case 0x34aae4u: goto label_34aae4;
        case 0x34aae8u: goto label_34aae8;
        case 0x34aaecu: goto label_34aaec;
        case 0x34aaf0u: goto label_34aaf0;
        case 0x34aaf4u: goto label_34aaf4;
        case 0x34aaf8u: goto label_34aaf8;
        case 0x34aafcu: goto label_34aafc;
        case 0x34ab00u: goto label_34ab00;
        case 0x34ab04u: goto label_34ab04;
        case 0x34ab08u: goto label_34ab08;
        case 0x34ab0cu: goto label_34ab0c;
        case 0x34ab10u: goto label_34ab10;
        case 0x34ab14u: goto label_34ab14;
        case 0x34ab18u: goto label_34ab18;
        case 0x34ab1cu: goto label_34ab1c;
        case 0x34ab20u: goto label_34ab20;
        case 0x34ab24u: goto label_34ab24;
        case 0x34ab28u: goto label_34ab28;
        case 0x34ab2cu: goto label_34ab2c;
        case 0x34ab30u: goto label_34ab30;
        case 0x34ab34u: goto label_34ab34;
        case 0x34ab38u: goto label_34ab38;
        case 0x34ab3cu: goto label_34ab3c;
        case 0x34ab40u: goto label_34ab40;
        case 0x34ab44u: goto label_34ab44;
        case 0x34ab48u: goto label_34ab48;
        case 0x34ab4cu: goto label_34ab4c;
        case 0x34ab50u: goto label_34ab50;
        case 0x34ab54u: goto label_34ab54;
        case 0x34ab58u: goto label_34ab58;
        case 0x34ab5cu: goto label_34ab5c;
        case 0x34ab60u: goto label_34ab60;
        case 0x34ab64u: goto label_34ab64;
        case 0x34ab68u: goto label_34ab68;
        case 0x34ab6cu: goto label_34ab6c;
        case 0x34ab70u: goto label_34ab70;
        case 0x34ab74u: goto label_34ab74;
        case 0x34ab78u: goto label_34ab78;
        case 0x34ab7cu: goto label_34ab7c;
        case 0x34ab80u: goto label_34ab80;
        case 0x34ab84u: goto label_34ab84;
        case 0x34ab88u: goto label_34ab88;
        case 0x34ab8cu: goto label_34ab8c;
        case 0x34ab90u: goto label_34ab90;
        case 0x34ab94u: goto label_34ab94;
        case 0x34ab98u: goto label_34ab98;
        case 0x34ab9cu: goto label_34ab9c;
        case 0x34aba0u: goto label_34aba0;
        case 0x34aba4u: goto label_34aba4;
        case 0x34aba8u: goto label_34aba8;
        case 0x34abacu: goto label_34abac;
        case 0x34abb0u: goto label_34abb0;
        case 0x34abb4u: goto label_34abb4;
        case 0x34abb8u: goto label_34abb8;
        case 0x34abbcu: goto label_34abbc;
        case 0x34abc0u: goto label_34abc0;
        case 0x34abc4u: goto label_34abc4;
        case 0x34abc8u: goto label_34abc8;
        case 0x34abccu: goto label_34abcc;
        case 0x34abd0u: goto label_34abd0;
        case 0x34abd4u: goto label_34abd4;
        case 0x34abd8u: goto label_34abd8;
        case 0x34abdcu: goto label_34abdc;
        case 0x34abe0u: goto label_34abe0;
        case 0x34abe4u: goto label_34abe4;
        case 0x34abe8u: goto label_34abe8;
        case 0x34abecu: goto label_34abec;
        case 0x34abf0u: goto label_34abf0;
        case 0x34abf4u: goto label_34abf4;
        default: break;
    }

    ctx->pc = 0x34aa70u;

label_34aa70:
    // 0x34aa70: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34aa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_34aa74:
    // 0x34aa74: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x34aa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_34aa78:
    // 0x34aa78: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x34aa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_34aa7c:
    // 0x34aa7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34aa7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34aa80:
    // 0x34aa80: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x34aa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_34aa84:
    // 0x34aa84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34aa84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34aa88:
    // 0x34aa88: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x34aa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_34aa8c:
    // 0x34aa8c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x34aa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_34aa90:
    // 0x34aa90: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x34aa90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_34aa94:
    // 0x34aa94: 0xc117170  jal         func_45C5C0
label_34aa98:
    if (ctx->pc == 0x34AA98u) {
        ctx->pc = 0x34AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AA94u;
        // 0x34aa98: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AA9Cu;
        goto label_34aa9c;
    }
    ctx->pc = 0x34AA94u;
    SET_GPR_U32(ctx, 31, 0x34AA9Cu);
    ctx->pc = 0x34AA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA94u;
    // 0x34aa98: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AA94u, 0x34AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AA9Cu;
label_34aa9c:
    // 0x34aa9c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34aa9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa0:
    // 0x34aaa0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34aaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa4:
    // 0x34aaa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34aaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34aaa8:
    // 0x34aaa8: 0xc11600c  jal         func_458030
label_34aaac:
    if (ctx->pc == 0x34AAACu) {
        ctx->pc = 0x34AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAA8u;
        // 0x34aaac: 0x24050180  addiu       $a1, $zero, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAB0u;
        goto label_34aab0;
    }
    ctx->pc = 0x34AAA8u;
    SET_GPR_U32(ctx, 31, 0x34AAB0u);
    ctx->pc = 0x34AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAA8u;
    // 0x34aaac: 0x24050180  addiu       $a1, $zero, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AAA8u, 0x34AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAB0u;
label_34aab0:
    // 0x34aab0: 0xc116272  jal         func_4589C8
label_34aab4:
    if (ctx->pc == 0x34AAB4u) {
        ctx->pc = 0x34AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAB0u;
        // 0x34aab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAB8u;
        goto label_34aab8;
    }
    ctx->pc = 0x34AAB0u;
    SET_GPR_U32(ctx, 31, 0x34AAB8u);
    ctx->pc = 0x34AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAB0u;
    // 0x34aab4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4589C8u, 0x34AAB0u, 0x34AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAB8u;
label_34aab8:
    // 0x34aab8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34aab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34aabc:
    // 0x34aabc: 0xc116332  jal         func_458CC8
label_34aac0:
    if (ctx->pc == 0x34AAC0u) {
        ctx->pc = 0x34AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AABCu;
        // 0x34aac0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAC4u;
        goto label_34aac4;
    }
    ctx->pc = 0x34AABCu;
    SET_GPR_U32(ctx, 31, 0x34AAC4u);
    ctx->pc = 0x34AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AABCu;
    // 0x34aac0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34AABCu, 0x34AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAC4u;
label_34aac4:
    // 0x34aac4: 0xc0d2ef0  jal         func_34BBC0
label_34aac8:
    if (ctx->pc == 0x34AAC8u) {
        ctx->pc = 0x34AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAC4u;
        // 0x34aac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AACCu;
        goto label_34aacc;
    }
    ctx->pc = 0x34AAC4u;
    SET_GPR_U32(ctx, 31, 0x34AACCu);
    ctx->pc = 0x34AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAC4u;
    // 0x34aac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BBC0u, 0x34AAC4u, 0x34AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AACCu;
label_34aacc:
    // 0x34aacc: 0xc117170  jal         func_45C5C0
label_34aad0:
    if (ctx->pc == 0x34AAD0u) {
        ctx->pc = 0x34AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AACCu;
        // 0x34aad0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAD4u;
        goto label_34aad4;
    }
    ctx->pc = 0x34AACCu;
    SET_GPR_U32(ctx, 31, 0x34AAD4u);
    ctx->pc = 0x34AAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AACCu;
    // 0x34aad0: 0x27b20020  addiu       $s2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AACCu, 0x34AAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAD4u;
label_34aad4:
    // 0x34aad4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34aad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34aad8:
    // 0x34aad8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34aad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aadc:
    // 0x34aadc: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x34aadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_34aae0:
    // 0x34aae0: 0xc11600c  jal         func_458030
label_34aae4:
    if (ctx->pc == 0x34AAE4u) {
        ctx->pc = 0x34AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAE0u;
        // 0x34aae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AAE8u;
        goto label_34aae8;
    }
    ctx->pc = 0x34AAE0u;
    SET_GPR_U32(ctx, 31, 0x34AAE8u);
    ctx->pc = 0x34AAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAE0u;
    // 0x34aae4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AAE0u, 0x34AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AAE8u;
label_34aae8:
    // 0x34aae8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34aae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34aaec:
    // 0x34aaec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34aaecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34aaf0:
    // 0x34aaf0: 0x2610fbf8  addiu       $s0, $s0, -0x408
    ctx->pc = 0x34aaf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966264));
label_34aaf4:
    // 0x34aaf4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34aaf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34aaf8:
    // 0x34aaf8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34aaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34aafc:
    // 0x34aafc: 0x40f809  jalr        $v0
label_34ab00:
    if (ctx->pc == 0x34AB00u) {
        ctx->pc = 0x34AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAFCu;
        // 0x34ab00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB04u;
        goto label_34ab04;
    }
    ctx->pc = 0x34AAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AB04u);
        ctx->pc = 0x34AB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AAFCu;
        // 0x34ab00: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AAFCu, 0x34AB04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AB04u;
label_34ab04:
    // 0x34ab04: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x34ab04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_34ab08:
    // 0x34ab08: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34ab08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab0c:
    // 0x34ab0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34ab0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ab10:
    // 0x34ab10: 0xc1161a0  jal         func_458680
label_34ab14:
    if (ctx->pc == 0x34AB14u) {
        ctx->pc = 0x34AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB10u;
        // 0x34ab14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB18u;
        goto label_34ab18;
    }
    ctx->pc = 0x34AB10u;
    SET_GPR_U32(ctx, 31, 0x34AB18u);
    ctx->pc = 0x34AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB10u;
    // 0x34ab14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AB10u, 0x34AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB18u;
label_34ab18:
    // 0x34ab18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ab18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ab1c:
    // 0x34ab1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x34ab1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34ab20:
    // 0x34ab20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34ab20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34ab24:
    // 0x34ab24: 0xc1163e8  jal         func_458FA0
label_34ab28:
    if (ctx->pc == 0x34AB28u) {
        ctx->pc = 0x34AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB24u;
        // 0x34ab28: 0x24a5fc00  addiu       $a1, $a1, -0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB2Cu;
        goto label_34ab2c;
    }
    ctx->pc = 0x34AB24u;
    SET_GPR_U32(ctx, 31, 0x34AB2Cu);
    ctx->pc = 0x34AB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB24u;
    // 0x34ab28: 0x24a5fc00  addiu       $a1, $a1, -0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458FA0u, 0x34AB24u, 0x34AB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB2Cu;
label_34ab2c:
    // 0x34ab2c: 0xc117a02  jal         func_45E808
label_34ab30:
    if (ctx->pc == 0x34AB30u) {
        ctx->pc = 0x34AB34u;
        goto label_34ab34;
    }
    ctx->pc = 0x34AB2Cu;
    SET_GPR_U32(ctx, 31, 0x34AB34u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AB2Cu, 0x34AB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB34u;
label_34ab34:
    // 0x34ab34: 0xc117170  jal         func_45C5C0
label_34ab38:
    if (ctx->pc == 0x34AB38u) {
        ctx->pc = 0x34AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB34u;
        // 0x34ab38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB3Cu;
        goto label_34ab3c;
    }
    ctx->pc = 0x34AB34u;
    SET_GPR_U32(ctx, 31, 0x34AB3Cu);
    ctx->pc = 0x34AB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB34u;
    // 0x34ab38: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AB34u, 0x34AB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB3Cu;
label_34ab3c:
    // 0x34ab3c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ab3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab40:
    // 0x34ab40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ab40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ab44:
    // 0x34ab44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ab44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ab48:
    // 0x34ab48: 0xc115ce6  jal         func_457398
label_34ab4c:
    if (ctx->pc == 0x34AB4Cu) {
        ctx->pc = 0x34AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB48u;
        // 0x34ab4c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB50u;
        goto label_34ab50;
    }
    ctx->pc = 0x34AB48u;
    SET_GPR_U32(ctx, 31, 0x34AB50u);
    ctx->pc = 0x34AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB48u;
    // 0x34ab4c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AB48u, 0x34AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB50u;
label_34ab50:
    // 0x34ab50: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x34ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_34ab54:
    // 0x34ab54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab58:
    // 0x34ab58: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34ab58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34ab5c:
    // 0x34ab5c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34ab5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34ab60:
    // 0x34ab60: 0x40f809  jalr        $v0
label_34ab64:
    if (ctx->pc == 0x34AB64u) {
        ctx->pc = 0x34AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB60u;
        // 0x34ab64: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB68u;
        goto label_34ab68;
    }
    ctx->pc = 0x34AB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AB68u);
        ctx->pc = 0x34AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB60u;
        // 0x34ab64: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AB60u, 0x34AB68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AB68u;
label_34ab68:
    // 0x34ab68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ab68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ab6c:
    // 0x34ab6c: 0xc1196ec  jal         func_465BB0
label_34ab70:
    if (ctx->pc == 0x34AB70u) {
        ctx->pc = 0x34AB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB6Cu;
        // 0x34ab70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AB74u;
        goto label_34ab74;
    }
    ctx->pc = 0x34AB6Cu;
    SET_GPR_U32(ctx, 31, 0x34AB74u);
    ctx->pc = 0x34AB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB6Cu;
    // 0x34ab70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34AB6Cu, 0x34AB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AB74u;
label_34ab74:
    // 0x34ab74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34ab74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34ab78:
    // 0x34ab78: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34ab78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34ab7c:
    // 0x34ab7c: 0x24638798  addiu       $v1, $v1, -0x7868
    ctx->pc = 0x34ab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936472));
label_34ab80:
    // 0x34ab80: 0x244287c8  addiu       $v0, $v0, -0x7838
    ctx->pc = 0x34ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936520));
label_34ab84:
    // 0x34ab84: 0xae140018  sw          $s4, 0x18($s0)
    ctx->pc = 0x34ab84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 20));
label_34ab88:
    // 0x34ab88: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34ab8c:
    // 0x34ab8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34ab8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ab90:
    // 0x34ab90: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34ab90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34ab94:
    // 0x34ab94: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34ab94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34ab98:
    // 0x34ab98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ab98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ab9c:
    // 0x34ab9c: 0xc119724  jal         func_465C90
label_34aba0:
    if (ctx->pc == 0x34ABA0u) {
        ctx->pc = 0x34ABA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AB9Cu;
        // 0x34aba0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABA4u;
        goto label_34aba4;
    }
    ctx->pc = 0x34AB9Cu;
    SET_GPR_U32(ctx, 31, 0x34ABA4u);
    ctx->pc = 0x34ABA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AB9Cu;
    // 0x34aba0: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34AB9Cu, 0x34ABA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABA4u;
label_34aba4:
    // 0x34aba4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34aba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34aba8:
    // 0x34aba8: 0xc117a4c  jal         func_45E930
label_34abac:
    if (ctx->pc == 0x34ABACu) {
        ctx->pc = 0x34ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABA8u;
        // 0x34abac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABB0u;
        goto label_34abb0;
    }
    ctx->pc = 0x34ABA8u;
    SET_GPR_U32(ctx, 31, 0x34ABB0u);
    ctx->pc = 0x34ABACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABA8u;
    // 0x34abac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34ABA8u, 0x34ABB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABB0u;
label_34abb0:
    // 0x34abb0: 0xc1197a2  jal         func_465E88
label_34abb4:
    if (ctx->pc == 0x34ABB4u) {
        ctx->pc = 0x34ABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABB0u;
        // 0x34abb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABB8u;
        goto label_34abb8;
    }
    ctx->pc = 0x34ABB0u;
    SET_GPR_U32(ctx, 31, 0x34ABB8u);
    ctx->pc = 0x34ABB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABB0u;
    // 0x34abb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34ABB0u, 0x34ABB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABB8u;
label_34abb8:
    // 0x34abb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34abb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34abbc:
    // 0x34abbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34abbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34abc0:
    // 0x34abc0: 0xc11608c  jal         func_458230
label_34abc4:
    if (ctx->pc == 0x34ABC4u) {
        ctx->pc = 0x34ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABC0u;
        // 0x34abc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABC8u;
        goto label_34abc8;
    }
    ctx->pc = 0x34ABC0u;
    SET_GPR_U32(ctx, 31, 0x34ABC8u);
    ctx->pc = 0x34ABC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABC0u;
    // 0x34abc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ABC0u, 0x34ABC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABC8u;
label_34abc8:
    // 0x34abc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34abc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34abcc:
    // 0x34abcc: 0xc11608c  jal         func_458230
label_34abd0:
    if (ctx->pc == 0x34ABD0u) {
        ctx->pc = 0x34ABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABCCu;
        // 0x34abd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABD4u;
        goto label_34abd4;
    }
    ctx->pc = 0x34ABCCu;
    SET_GPR_U32(ctx, 31, 0x34ABD4u);
    ctx->pc = 0x34ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ABCCu;
    // 0x34abd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34ABCCu, 0x34ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ABD4u;
label_34abd4:
    // 0x34abd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34abd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34abd8:
    // 0x34abd8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x34abd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34abdc:
    // 0x34abdc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x34abdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_34abe0:
    // 0x34abe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x34abe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34abe4:
    // 0x34abe4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x34abe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34abe8:
    // 0x34abe8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x34abe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34abec:
    // 0x34abec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x34abecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_34abf0:
    // 0x34abf0: 0x3e00008  jr          $ra
label_34abf4:
    if (ctx->pc == 0x34ABF4u) {
        ctx->pc = 0x34ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABF0u;
        // 0x34abf4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ABF8u;
        goto label_fallthrough_0x34abf0;
    }
    ctx->pc = 0x34ABF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ABF0u;
        // 0x34abf4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ABF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34abf0:
    ctx->pc = 0x34ABF8u;
}
