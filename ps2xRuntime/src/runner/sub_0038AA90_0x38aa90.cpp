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

// Function: sub_0038AA90
// Address: 0x38aa90 - 0x38ab98
void sub_0038AA90_0x38aa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038AA90_0x38aa90");
#endif

    switch (ctx->pc) {
        case 0x38aa90u: goto label_38aa90;
        case 0x38aa94u: goto label_38aa94;
        case 0x38aa98u: goto label_38aa98;
        case 0x38aa9cu: goto label_38aa9c;
        case 0x38aaa0u: goto label_38aaa0;
        case 0x38aaa4u: goto label_38aaa4;
        case 0x38aaa8u: goto label_38aaa8;
        case 0x38aaacu: goto label_38aaac;
        case 0x38aab0u: goto label_38aab0;
        case 0x38aab4u: goto label_38aab4;
        case 0x38aab8u: goto label_38aab8;
        case 0x38aabcu: goto label_38aabc;
        case 0x38aac0u: goto label_38aac0;
        case 0x38aac4u: goto label_38aac4;
        case 0x38aac8u: goto label_38aac8;
        case 0x38aaccu: goto label_38aacc;
        case 0x38aad0u: goto label_38aad0;
        case 0x38aad4u: goto label_38aad4;
        case 0x38aad8u: goto label_38aad8;
        case 0x38aadcu: goto label_38aadc;
        case 0x38aae0u: goto label_38aae0;
        case 0x38aae4u: goto label_38aae4;
        case 0x38aae8u: goto label_38aae8;
        case 0x38aaecu: goto label_38aaec;
        case 0x38aaf0u: goto label_38aaf0;
        case 0x38aaf4u: goto label_38aaf4;
        case 0x38aaf8u: goto label_38aaf8;
        case 0x38aafcu: goto label_38aafc;
        case 0x38ab00u: goto label_38ab00;
        case 0x38ab04u: goto label_38ab04;
        case 0x38ab08u: goto label_38ab08;
        case 0x38ab0cu: goto label_38ab0c;
        case 0x38ab10u: goto label_38ab10;
        case 0x38ab14u: goto label_38ab14;
        case 0x38ab18u: goto label_38ab18;
        case 0x38ab1cu: goto label_38ab1c;
        case 0x38ab20u: goto label_38ab20;
        case 0x38ab24u: goto label_38ab24;
        case 0x38ab28u: goto label_38ab28;
        case 0x38ab2cu: goto label_38ab2c;
        case 0x38ab30u: goto label_38ab30;
        case 0x38ab34u: goto label_38ab34;
        case 0x38ab38u: goto label_38ab38;
        case 0x38ab3cu: goto label_38ab3c;
        case 0x38ab40u: goto label_38ab40;
        case 0x38ab44u: goto label_38ab44;
        case 0x38ab48u: goto label_38ab48;
        case 0x38ab4cu: goto label_38ab4c;
        case 0x38ab50u: goto label_38ab50;
        case 0x38ab54u: goto label_38ab54;
        case 0x38ab58u: goto label_38ab58;
        case 0x38ab5cu: goto label_38ab5c;
        case 0x38ab60u: goto label_38ab60;
        case 0x38ab64u: goto label_38ab64;
        case 0x38ab68u: goto label_38ab68;
        case 0x38ab6cu: goto label_38ab6c;
        case 0x38ab70u: goto label_38ab70;
        case 0x38ab74u: goto label_38ab74;
        case 0x38ab78u: goto label_38ab78;
        case 0x38ab7cu: goto label_38ab7c;
        case 0x38ab80u: goto label_38ab80;
        case 0x38ab84u: goto label_38ab84;
        case 0x38ab88u: goto label_38ab88;
        case 0x38ab8cu: goto label_38ab8c;
        case 0x38ab90u: goto label_38ab90;
        case 0x38ab94u: goto label_38ab94;
        default: break;
    }

    ctx->pc = 0x38aa90u;

label_38aa90:
    // 0x38aa90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38aa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38aa94:
    // 0x38aa94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38aa94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38aa98:
    // 0x38aa98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38aa98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38aa9c:
    // 0x38aa9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38aa9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38aaa0:
    // 0x38aaa0: 0xc115ad6  jal         func_456B58
label_38aaa4:
    if (ctx->pc == 0x38AAA4u) {
        ctx->pc = 0x38AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAA0u;
        // 0x38aaa4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AAA8u;
        goto label_38aaa8;
    }
    ctx->pc = 0x38AAA0u;
    SET_GPR_U32(ctx, 31, 0x38AAA8u);
    ctx->pc = 0x38AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AAA0u;
    // 0x38aaa4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38AAA0u, 0x38AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AAA8u;
label_38aaa8:
    // 0x38aaa8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38aaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38aaac:
    // 0x38aaac: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38aaacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38aab0:
    // 0x38aab0: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x38aab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38aab4:
    // 0x38aab4: 0xa0f809  jalr        $a1
label_38aab8:
    if (ctx->pc == 0x38AAB8u) {
        ctx->pc = 0x38AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAB4u;
        // 0x38aab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AABCu;
        goto label_38aabc;
    }
    ctx->pc = 0x38AAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38AABCu);
        ctx->pc = 0x38AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAB4u;
        // 0x38aab8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AAB4u, 0x38AABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AABCu;
label_38aabc:
    // 0x38aabc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38aabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38aac0:
    // 0x38aac0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38aac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38aac4:
    // 0x38aac4: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x38aac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_38aac8:
    // 0x38aac8: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x38aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_38aacc:
    // 0x38aacc: 0x40f809  jalr        $v0
label_38aad0:
    if (ctx->pc == 0x38AAD0u) {
        ctx->pc = 0x38AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AACCu;
        // 0x38aad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AAD4u;
        goto label_38aad4;
    }
    ctx->pc = 0x38AACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AAD4u);
        ctx->pc = 0x38AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AACCu;
        // 0x38aad0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AACCu, 0x38AAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AAD4u;
label_38aad4:
    // 0x38aad4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38aad8:
    if (ctx->pc == 0x38AAD8u) {
        ctx->pc = 0x38AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAD4u;
        // 0x38aad8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AADCu;
        goto label_38aadc;
    }
    ctx->pc = 0x38AAD4u;
    {
        const bool branch_taken_0x38aad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAD4u;
        // 0x38aad8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38aad4) {
            ctx->pc = 0x38AAECu;
            goto label_38aaec;
        }
    }
    ctx->pc = 0x38AADCu;
label_38aadc:
    // 0x38aadc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38aadcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38aae0:
    // 0x38aae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38aae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38aae4:
    // 0x38aae4: 0x10000016  b           . + 4 + (0x16 << 2)
label_38aae8:
    if (ctx->pc == 0x38AAE8u) {
        ctx->pc = 0x38AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAE4u;
        // 0x38aae8: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AAECu;
        goto label_38aaec;
    }
    ctx->pc = 0x38AAE4u;
    {
        const bool branch_taken_0x38aae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAE4u;
        // 0x38aae8: 0x24a50ac0  addiu       $a1, $a1, 0xAC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38aae4) {
            ctx->pc = 0x38AB40u;
            goto label_38ab40;
        }
    }
    ctx->pc = 0x38AAECu;
label_38aaec:
    // 0x38aaec: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38aaecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38aaf0:
    // 0x38aaf0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x38aaf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_38aaf4:
    // 0x38aaf4: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x38aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_38aaf8:
    // 0x38aaf8: 0x40f809  jalr        $v0
label_38aafc:
    if (ctx->pc == 0x38AAFCu) {
        ctx->pc = 0x38AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAF8u;
        // 0x38aafc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB00u;
        goto label_38ab00;
    }
    ctx->pc = 0x38AAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AB00u);
        ctx->pc = 0x38AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AAF8u;
        // 0x38aafc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AAF8u, 0x38AB00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AB00u;
label_38ab00:
    // 0x38ab00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_38ab04:
    if (ctx->pc == 0x38AB04u) {
        ctx->pc = 0x38AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB00u;
        // 0x38ab04: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB08u;
        goto label_38ab08;
    }
    ctx->pc = 0x38AB00u;
    {
        const bool branch_taken_0x38ab00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB00u;
        // 0x38ab04: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ab00) {
            ctx->pc = 0x38AB18u;
            goto label_38ab18;
        }
    }
    ctx->pc = 0x38AB08u;
label_38ab08:
    // 0x38ab08: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ab08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ab0c:
    // 0x38ab0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ab0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ab10:
    // 0x38ab10: 0x1000000b  b           . + 4 + (0xB << 2)
label_38ab14:
    if (ctx->pc == 0x38AB14u) {
        ctx->pc = 0x38AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB10u;
        // 0x38ab14: 0x24a50af0  addiu       $a1, $a1, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB18u;
        goto label_38ab18;
    }
    ctx->pc = 0x38AB10u;
    {
        const bool branch_taken_0x38ab10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB10u;
        // 0x38ab14: 0x24a50af0  addiu       $a1, $a1, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ab10) {
            ctx->pc = 0x38AB40u;
            goto label_38ab40;
        }
    }
    ctx->pc = 0x38AB18u;
label_38ab18:
    // 0x38ab18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38ab18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38ab1c:
    // 0x38ab1c: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x38ab1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_38ab20:
    // 0x38ab20: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x38ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_38ab24:
    // 0x38ab24: 0x40f809  jalr        $v0
label_38ab28:
    if (ctx->pc == 0x38AB28u) {
        ctx->pc = 0x38AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB24u;
        // 0x38ab28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB2Cu;
        goto label_38ab2c;
    }
    ctx->pc = 0x38AB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AB2Cu);
        ctx->pc = 0x38AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB24u;
        // 0x38ab28: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AB24u, 0x38AB2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AB2Cu;
label_38ab2c:
    // 0x38ab2c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_38ab30:
    if (ctx->pc == 0x38AB30u) {
        ctx->pc = 0x38AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB2Cu;
        // 0x38ab30: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB34u;
        goto label_38ab34;
    }
    ctx->pc = 0x38AB2Cu;
    {
        const bool branch_taken_0x38ab2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB2Cu;
        // 0x38ab30: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ab2c) {
            ctx->pc = 0x38AB50u;
            goto label_38ab50;
        }
    }
    ctx->pc = 0x38AB34u;
label_38ab34:
    // 0x38ab34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ab38:
    // 0x38ab38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ab38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ab3c:
    // 0x38ab3c: 0x24a50b28  addiu       $a1, $a1, 0xB28
    ctx->pc = 0x38ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2856));
label_38ab40:
    // 0x38ab40: 0xc0e3cea  jal         func_38F3A8
label_38ab44:
    if (ctx->pc == 0x38AB44u) {
        ctx->pc = 0x38AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB40u;
        // 0x38ab44: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB48u;
        goto label_38ab48;
    }
    ctx->pc = 0x38AB40u;
    SET_GPR_U32(ctx, 31, 0x38AB48u);
    ctx->pc = 0x38AB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AB40u;
    // 0x38ab44: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AB40u, 0x38AB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AB48u;
label_38ab48:
    // 0x38ab48: 0x1000000e  b           . + 4 + (0xE << 2)
label_38ab4c:
    if (ctx->pc == 0x38AB4Cu) {
        ctx->pc = 0x38AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB48u;
        // 0x38ab4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB50u;
        goto label_38ab50;
    }
    ctx->pc = 0x38AB48u;
    {
        const bool branch_taken_0x38ab48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB48u;
        // 0x38ab4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ab48) {
            ctx->pc = 0x38AB84u;
            goto label_38ab84;
        }
    }
    ctx->pc = 0x38AB50u;
label_38ab50:
    // 0x38ab50: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x38ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_38ab54:
    // 0x38ab54: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x38ab54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_38ab58:
    // 0x38ab58: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x38ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_38ab5c:
    // 0x38ab5c: 0x40f809  jalr        $v0
label_38ab60:
    if (ctx->pc == 0x38AB60u) {
        ctx->pc = 0x38AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB5Cu;
        // 0x38ab60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB64u;
        goto label_38ab64;
    }
    ctx->pc = 0x38AB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38AB64u);
        ctx->pc = 0x38AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB5Cu;
        // 0x38ab60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AB5Cu, 0x38AB64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38AB64u;
label_38ab64:
    // 0x38ab64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_38ab68:
    if (ctx->pc == 0x38AB68u) {
        ctx->pc = 0x38AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB64u;
        // 0x38ab68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB6Cu;
        goto label_38ab6c;
    }
    ctx->pc = 0x38AB64u;
    {
        const bool branch_taken_0x38ab64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38AB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB64u;
        // 0x38ab68: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ab64) {
            ctx->pc = 0x38AB80u;
            goto label_38ab80;
        }
    }
    ctx->pc = 0x38AB6Cu;
label_38ab6c:
    // 0x38ab6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38ab6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38ab70:
    // 0x38ab70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38ab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ab74:
    // 0x38ab74: 0x24a50a70  addiu       $a1, $a1, 0xA70
    ctx->pc = 0x38ab74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2672));
label_38ab78:
    // 0x38ab78: 0xc0e3cea  jal         func_38F3A8
label_38ab7c:
    if (ctx->pc == 0x38AB7Cu) {
        ctx->pc = 0x38AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB78u;
        // 0x38ab7c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB80u;
        goto label_38ab80;
    }
    ctx->pc = 0x38AB78u;
    SET_GPR_U32(ctx, 31, 0x38AB80u);
    ctx->pc = 0x38AB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38AB78u;
    // 0x38ab7c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38AB78u, 0x38AB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38AB80u;
label_38ab80:
    // 0x38ab80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ab80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ab84:
    // 0x38ab84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ab84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38ab88:
    // 0x38ab88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ab88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ab8c:
    // 0x38ab8c: 0x3e00008  jr          $ra
label_38ab90:
    if (ctx->pc == 0x38AB90u) {
        ctx->pc = 0x38AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB8Cu;
        // 0x38ab90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38AB94u;
        goto label_38ab94;
    }
    ctx->pc = 0x38AB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38AB8Cu;
        // 0x38ab90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38AB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38AB94u;
label_38ab94:
    // 0x38ab94: 0x0  nop
    ctx->pc = 0x38ab94u;
    // NOP
}
