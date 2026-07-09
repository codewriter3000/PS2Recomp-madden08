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

// Function: FUN_0044aa98
// Address: 0x44aa98 - 0x44acf4
void FUN_0044aa98_0x44aa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044aa98_0x44aa98");
#endif

    switch (ctx->pc) {
        case 0x44aa98u: goto label_44aa98;
        case 0x44aa9cu: goto label_44aa9c;
        case 0x44aaa0u: goto label_44aaa0;
        case 0x44aaa4u: goto label_44aaa4;
        case 0x44aaa8u: goto label_44aaa8;
        case 0x44aaacu: goto label_44aaac;
        case 0x44aab0u: goto label_44aab0;
        case 0x44aab4u: goto label_44aab4;
        case 0x44aab8u: goto label_44aab8;
        case 0x44aabcu: goto label_44aabc;
        case 0x44aac0u: goto label_44aac0;
        case 0x44aac4u: goto label_44aac4;
        case 0x44aac8u: goto label_44aac8;
        case 0x44aaccu: goto label_44aacc;
        case 0x44aad0u: goto label_44aad0;
        case 0x44aad4u: goto label_44aad4;
        case 0x44aad8u: goto label_44aad8;
        case 0x44aadcu: goto label_44aadc;
        case 0x44aae0u: goto label_44aae0;
        case 0x44aae4u: goto label_44aae4;
        case 0x44aae8u: goto label_44aae8;
        case 0x44aaecu: goto label_44aaec;
        case 0x44aaf0u: goto label_44aaf0;
        case 0x44aaf4u: goto label_44aaf4;
        case 0x44aaf8u: goto label_44aaf8;
        case 0x44aafcu: goto label_44aafc;
        case 0x44ab00u: goto label_44ab00;
        case 0x44ab04u: goto label_44ab04;
        case 0x44ab08u: goto label_44ab08;
        case 0x44ab0cu: goto label_44ab0c;
        case 0x44ab10u: goto label_44ab10;
        case 0x44ab14u: goto label_44ab14;
        case 0x44ab18u: goto label_44ab18;
        case 0x44ab1cu: goto label_44ab1c;
        case 0x44ab20u: goto label_44ab20;
        case 0x44ab24u: goto label_44ab24;
        case 0x44ab28u: goto label_44ab28;
        case 0x44ab2cu: goto label_44ab2c;
        case 0x44ab30u: goto label_44ab30;
        case 0x44ab34u: goto label_44ab34;
        case 0x44ab38u: goto label_44ab38;
        case 0x44ab3cu: goto label_44ab3c;
        case 0x44ab40u: goto label_44ab40;
        case 0x44ab44u: goto label_44ab44;
        case 0x44ab48u: goto label_44ab48;
        case 0x44ab4cu: goto label_44ab4c;
        case 0x44ab50u: goto label_44ab50;
        case 0x44ab54u: goto label_44ab54;
        case 0x44ab58u: goto label_44ab58;
        case 0x44ab5cu: goto label_44ab5c;
        case 0x44ab60u: goto label_44ab60;
        case 0x44ab64u: goto label_44ab64;
        case 0x44ab68u: goto label_44ab68;
        case 0x44ab6cu: goto label_44ab6c;
        case 0x44ab70u: goto label_44ab70;
        case 0x44ab74u: goto label_44ab74;
        case 0x44ab78u: goto label_44ab78;
        case 0x44ab7cu: goto label_44ab7c;
        case 0x44ab80u: goto label_44ab80;
        case 0x44ab84u: goto label_44ab84;
        case 0x44ab88u: goto label_44ab88;
        case 0x44ab8cu: goto label_44ab8c;
        case 0x44ab90u: goto label_44ab90;
        case 0x44ab94u: goto label_44ab94;
        case 0x44ab98u: goto label_44ab98;
        case 0x44ab9cu: goto label_44ab9c;
        case 0x44aba0u: goto label_44aba0;
        case 0x44aba4u: goto label_44aba4;
        case 0x44aba8u: goto label_44aba8;
        case 0x44abacu: goto label_44abac;
        case 0x44abb0u: goto label_44abb0;
        case 0x44abb4u: goto label_44abb4;
        case 0x44abb8u: goto label_44abb8;
        case 0x44abbcu: goto label_44abbc;
        case 0x44abc0u: goto label_44abc0;
        case 0x44abc4u: goto label_44abc4;
        case 0x44abc8u: goto label_44abc8;
        case 0x44abccu: goto label_44abcc;
        case 0x44abd0u: goto label_44abd0;
        case 0x44abd4u: goto label_44abd4;
        case 0x44abd8u: goto label_44abd8;
        case 0x44abdcu: goto label_44abdc;
        case 0x44abe0u: goto label_44abe0;
        case 0x44abe4u: goto label_44abe4;
        case 0x44abe8u: goto label_44abe8;
        case 0x44abecu: goto label_44abec;
        case 0x44abf0u: goto label_44abf0;
        case 0x44abf4u: goto label_44abf4;
        case 0x44abf8u: goto label_44abf8;
        case 0x44abfcu: goto label_44abfc;
        case 0x44ac00u: goto label_44ac00;
        case 0x44ac04u: goto label_44ac04;
        case 0x44ac08u: goto label_44ac08;
        case 0x44ac0cu: goto label_44ac0c;
        case 0x44ac10u: goto label_44ac10;
        case 0x44ac14u: goto label_44ac14;
        case 0x44ac18u: goto label_44ac18;
        case 0x44ac1cu: goto label_44ac1c;
        case 0x44ac20u: goto label_44ac20;
        case 0x44ac24u: goto label_44ac24;
        case 0x44ac28u: goto label_44ac28;
        case 0x44ac2cu: goto label_44ac2c;
        case 0x44ac30u: goto label_44ac30;
        case 0x44ac34u: goto label_44ac34;
        case 0x44ac38u: goto label_44ac38;
        case 0x44ac3cu: goto label_44ac3c;
        case 0x44ac40u: goto label_44ac40;
        case 0x44ac44u: goto label_44ac44;
        case 0x44ac48u: goto label_44ac48;
        case 0x44ac4cu: goto label_44ac4c;
        case 0x44ac50u: goto label_44ac50;
        case 0x44ac54u: goto label_44ac54;
        case 0x44ac58u: goto label_44ac58;
        case 0x44ac5cu: goto label_44ac5c;
        case 0x44ac60u: goto label_44ac60;
        case 0x44ac64u: goto label_44ac64;
        case 0x44ac68u: goto label_44ac68;
        case 0x44ac6cu: goto label_44ac6c;
        case 0x44ac70u: goto label_44ac70;
        case 0x44ac74u: goto label_44ac74;
        case 0x44ac78u: goto label_44ac78;
        case 0x44ac7cu: goto label_44ac7c;
        case 0x44ac80u: goto label_44ac80;
        case 0x44ac84u: goto label_44ac84;
        case 0x44ac88u: goto label_44ac88;
        case 0x44ac8cu: goto label_44ac8c;
        case 0x44ac90u: goto label_44ac90;
        case 0x44ac94u: goto label_44ac94;
        case 0x44ac98u: goto label_44ac98;
        case 0x44ac9cu: goto label_44ac9c;
        case 0x44aca0u: goto label_44aca0;
        case 0x44aca4u: goto label_44aca4;
        case 0x44aca8u: goto label_44aca8;
        case 0x44acacu: goto label_44acac;
        case 0x44acb0u: goto label_44acb0;
        case 0x44acb4u: goto label_44acb4;
        case 0x44acb8u: goto label_44acb8;
        case 0x44acbcu: goto label_44acbc;
        case 0x44acc0u: goto label_44acc0;
        case 0x44acc4u: goto label_44acc4;
        case 0x44acc8u: goto label_44acc8;
        case 0x44acccu: goto label_44accc;
        case 0x44acd0u: goto label_44acd0;
        case 0x44acd4u: goto label_44acd4;
        case 0x44acd8u: goto label_44acd8;
        case 0x44acdcu: goto label_44acdc;
        case 0x44ace0u: goto label_44ace0;
        case 0x44ace4u: goto label_44ace4;
        case 0x44ace8u: goto label_44ace8;
        case 0x44acecu: goto label_44acec;
        case 0x44acf0u: goto label_44acf0;
        default: break;
    }

    ctx->pc = 0x44aa98u;

label_44aa98:
    // 0x44aa98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x44aa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_44aa9c:
    // 0x44aa9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44aa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_44aaa0:
    // 0x44aaa0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44aaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_44aaa4:
    // 0x44aaa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x44aaa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_44aaa8:
    // 0x44aaa8: 0xc115ad6  jal         func_456B58
label_44aaac:
    if (ctx->pc == 0x44AAACu) {
        ctx->pc = 0x44AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAA8u;
        // 0x44aaac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAB0u;
        goto label_44aab0;
    }
    ctx->pc = 0x44AAA8u;
    SET_GPR_U32(ctx, 31, 0x44AAB0u);
    ctx->pc = 0x44AAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AAA8u;
    // 0x44aaac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x44AAA8u, 0x44AAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AAB0u;
label_44aab0:
    // 0x44aab0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x44aab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_44aab4:
    // 0x44aab4: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x44aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_44aab8:
    // 0x44aab8: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x44aab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_44aabc:
    // 0x44aabc: 0xa0f809  jalr        $a1
label_44aac0:
    if (ctx->pc == 0x44AAC0u) {
        ctx->pc = 0x44AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AABCu;
        // 0x44aac0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAC4u;
        goto label_44aac4;
    }
    ctx->pc = 0x44AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x44AAC4u);
        ctx->pc = 0x44AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AABCu;
        // 0x44aac0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AABCu, 0x44AAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AAC4u;
label_44aac4:
    // 0x44aac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44aac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_44aac8:
    // 0x44aac8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x44aac8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_44aacc:
    // 0x44aacc: 0x8cc61ce8  lw          $a2, 0x1CE8($a2)
    ctx->pc = 0x44aaccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7400)));
label_44aad0:
    // 0x44aad0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44aad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aad4:
    // 0x44aad4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aad8:
    // 0x44aad8: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44aad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44aadc:
    // 0x44aadc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x44aadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_44aae0:
    // 0x44aae0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x44aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_44aae4:
    // 0x44aae4: 0x40f809  jalr        $v0
label_44aae8:
    if (ctx->pc == 0x44AAE8u) {
        ctx->pc = 0x44AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAE4u;
        // 0x44aae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AAECu;
        goto label_44aaec;
    }
    ctx->pc = 0x44AAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44AAECu);
        ctx->pc = 0x44AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAE4u;
        // 0x44aae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AAE4u, 0x44AAECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AAECu;
label_44aaec:
    // 0x44aaec: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x44aaecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_44aaf0:
    // 0x44aaf0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x44aaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_44aaf4:
    // 0x44aaf4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x44aaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_44aaf8:
    // 0x44aaf8: 0xc11703a  jal         func_45C0E8
label_44aafc:
    if (ctx->pc == 0x44AAFCu) {
        ctx->pc = 0x44AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AAF8u;
        // 0x44aafc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB00u;
        goto label_44ab00;
    }
    ctx->pc = 0x44AAF8u;
    SET_GPR_U32(ctx, 31, 0x44AB00u);
    ctx->pc = 0x44AAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44AAF8u;
    // 0x44aafc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x44AAF8u, 0x44AB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44AB00u;
label_44ab00:
    // 0x44ab00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab04:
    // 0x44ab04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab08:
    // 0x44ab08: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab0c:
    // 0x44ab0c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab10:
    // 0x44ab10: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab14:
    // 0x44ab14: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44ab14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ab18:
    // 0x44ab18: 0x60f809  jalr        $v1
label_44ab1c:
    if (ctx->pc == 0x44AB1Cu) {
        ctx->pc = 0x44AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB18u;
        // 0x44ab1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB20u;
        goto label_44ab20;
    }
    ctx->pc = 0x44AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB20u);
        ctx->pc = 0x44AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB18u;
        // 0x44ab1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB18u, 0x44AB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB20u;
label_44ab20:
    // 0x44ab20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab24:
    // 0x44ab24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab28:
    // 0x44ab28: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab2c:
    // 0x44ab2c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab30:
    // 0x44ab30: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab34:
    // 0x44ab34: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44ab34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ab38:
    // 0x44ab38: 0x60f809  jalr        $v1
label_44ab3c:
    if (ctx->pc == 0x44AB3Cu) {
        ctx->pc = 0x44AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB38u;
        // 0x44ab3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB40u;
        goto label_44ab40;
    }
    ctx->pc = 0x44AB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB40u);
        ctx->pc = 0x44AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB38u;
        // 0x44ab3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB38u, 0x44AB40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB40u;
label_44ab40:
    // 0x44ab40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab44:
    // 0x44ab44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab48:
    // 0x44ab48: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab4c:
    // 0x44ab4c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab50:
    // 0x44ab50: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab54:
    // 0x44ab54: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44ab54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44ab58:
    // 0x44ab58: 0x60f809  jalr        $v1
label_44ab5c:
    if (ctx->pc == 0x44AB5Cu) {
        ctx->pc = 0x44AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB58u;
        // 0x44ab5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB60u;
        goto label_44ab60;
    }
    ctx->pc = 0x44AB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB60u);
        ctx->pc = 0x44AB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB58u;
        // 0x44ab5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB58u, 0x44AB60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB60u;
label_44ab60:
    // 0x44ab60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab64:
    // 0x44ab64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab68:
    // 0x44ab68: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab6c:
    // 0x44ab6c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab70:
    // 0x44ab70: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab74:
    // 0x44ab74: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44ab74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44ab78:
    // 0x44ab78: 0x60f809  jalr        $v1
label_44ab7c:
    if (ctx->pc == 0x44AB7Cu) {
        ctx->pc = 0x44AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB78u;
        // 0x44ab7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AB80u;
        goto label_44ab80;
    }
    ctx->pc = 0x44AB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AB80u);
        ctx->pc = 0x44AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB78u;
        // 0x44ab7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB78u, 0x44AB80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AB80u;
label_44ab80:
    // 0x44ab80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ab80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ab84:
    // 0x44ab84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ab84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ab88:
    // 0x44ab88: 0x8ca51cc0  lw          $a1, 0x1CC0($a1)
    ctx->pc = 0x44ab88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7360)));
label_44ab8c:
    // 0x44ab8c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ab8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ab90:
    // 0x44ab90: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ab94:
    // 0x44ab94: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44ab94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44ab98:
    // 0x44ab98: 0x60f809  jalr        $v1
label_44ab9c:
    if (ctx->pc == 0x44AB9Cu) {
        ctx->pc = 0x44AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB98u;
        // 0x44ab9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABA0u;
        goto label_44aba0;
    }
    ctx->pc = 0x44AB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABA0u);
        ctx->pc = 0x44AB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AB98u;
        // 0x44ab9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AB98u, 0x44ABA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABA0u;
label_44aba0:
    // 0x44aba0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44aba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aba4:
    // 0x44aba4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aba8:
    // 0x44aba8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44aba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abac:
    // 0x44abac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abb0:
    // 0x44abb0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abb4:
    // 0x44abb4: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44abb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44abb8:
    // 0x44abb8: 0x60f809  jalr        $v1
label_44abbc:
    if (ctx->pc == 0x44ABBCu) {
        ctx->pc = 0x44ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABB8u;
        // 0x44abbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABC0u;
        goto label_44abc0;
    }
    ctx->pc = 0x44ABB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABC0u);
        ctx->pc = 0x44ABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABB8u;
        // 0x44abbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABB8u, 0x44ABC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABC0u;
label_44abc0:
    // 0x44abc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44abc4:
    // 0x44abc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44abc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44abc8:
    // 0x44abc8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44abc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abcc:
    // 0x44abcc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abd0:
    // 0x44abd0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abd4:
    // 0x44abd4: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44abd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44abd8:
    // 0x44abd8: 0x60f809  jalr        $v1
label_44abdc:
    if (ctx->pc == 0x44ABDCu) {
        ctx->pc = 0x44ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABD8u;
        // 0x44abdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ABE0u;
        goto label_44abe0;
    }
    ctx->pc = 0x44ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ABE0u);
        ctx->pc = 0x44ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABD8u;
        // 0x44abdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABD8u, 0x44ABE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ABE0u;
label_44abe0:
    // 0x44abe0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44abe4:
    // 0x44abe4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44abe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44abe8:
    // 0x44abe8: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44abe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44abec:
    // 0x44abec: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44abecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44abf0:
    // 0x44abf0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44abf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44abf4:
    // 0x44abf4: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44abf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44abf8:
    // 0x44abf8: 0x60f809  jalr        $v1
label_44abfc:
    if (ctx->pc == 0x44ABFCu) {
        ctx->pc = 0x44ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABF8u;
        // 0x44abfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC00u;
        goto label_44ac00;
    }
    ctx->pc = 0x44ABF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC00u);
        ctx->pc = 0x44ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ABF8u;
        // 0x44abfc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ABF8u, 0x44AC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC00u;
label_44ac00:
    // 0x44ac00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac04:
    // 0x44ac04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac08:
    // 0x44ac08: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44ac08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44ac0c:
    // 0x44ac0c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac10:
    // 0x44ac10: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac14:
    // 0x44ac14: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44ac14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44ac18:
    // 0x44ac18: 0x60f809  jalr        $v1
label_44ac1c:
    if (ctx->pc == 0x44AC1Cu) {
        ctx->pc = 0x44AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC18u;
        // 0x44ac1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC20u;
        goto label_44ac20;
    }
    ctx->pc = 0x44AC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC20u);
        ctx->pc = 0x44AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC18u;
        // 0x44ac1c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC18u, 0x44AC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC20u;
label_44ac20:
    // 0x44ac20: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac24:
    // 0x44ac24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac28:
    // 0x44ac28: 0x8ca51cc4  lw          $a1, 0x1CC4($a1)
    ctx->pc = 0x44ac28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7364)));
label_44ac2c:
    // 0x44ac2c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac30:
    // 0x44ac30: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac34:
    // 0x44ac34: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44ac34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44ac38:
    // 0x44ac38: 0x60f809  jalr        $v1
label_44ac3c:
    if (ctx->pc == 0x44AC3Cu) {
        ctx->pc = 0x44AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC38u;
        // 0x44ac3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC40u;
        goto label_44ac40;
    }
    ctx->pc = 0x44AC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC40u);
        ctx->pc = 0x44AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC38u;
        // 0x44ac3c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC38u, 0x44AC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC40u;
label_44ac40:
    // 0x44ac40: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac44:
    // 0x44ac44: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac48:
    // 0x44ac48: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac4c:
    // 0x44ac4c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac50:
    // 0x44ac50: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac54:
    // 0x44ac54: 0x8f861084  lw          $a2, 0x1084($gp)
    ctx->pc = 0x44ac54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4228)));
label_44ac58:
    // 0x44ac58: 0x60f809  jalr        $v1
label_44ac5c:
    if (ctx->pc == 0x44AC5Cu) {
        ctx->pc = 0x44AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC58u;
        // 0x44ac5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC60u;
        goto label_44ac60;
    }
    ctx->pc = 0x44AC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC60u);
        ctx->pc = 0x44AC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC58u;
        // 0x44ac5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC58u, 0x44AC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC60u;
label_44ac60:
    // 0x44ac60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac64:
    // 0x44ac64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac68:
    // 0x44ac68: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac6c:
    // 0x44ac6c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac70:
    // 0x44ac70: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac74:
    // 0x44ac74: 0x8f861074  lw          $a2, 0x1074($gp)
    ctx->pc = 0x44ac74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4212)));
label_44ac78:
    // 0x44ac78: 0x60f809  jalr        $v1
label_44ac7c:
    if (ctx->pc == 0x44AC7Cu) {
        ctx->pc = 0x44AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC78u;
        // 0x44ac7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44AC80u;
        goto label_44ac80;
    }
    ctx->pc = 0x44AC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44AC80u);
        ctx->pc = 0x44AC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC78u;
        // 0x44ac7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC78u, 0x44AC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44AC80u;
label_44ac80:
    // 0x44ac80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44ac80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44ac84:
    // 0x44ac84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44ac84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44ac88:
    // 0x44ac88: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44ac88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44ac8c:
    // 0x44ac8c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44ac8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44ac90:
    // 0x44ac90: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44ac90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44ac94:
    // 0x44ac94: 0x8f86107c  lw          $a2, 0x107C($gp)
    ctx->pc = 0x44ac94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4220)));
label_44ac98:
    // 0x44ac98: 0x60f809  jalr        $v1
label_44ac9c:
    if (ctx->pc == 0x44AC9Cu) {
        ctx->pc = 0x44AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC98u;
        // 0x44ac9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACA0u;
        goto label_44aca0;
    }
    ctx->pc = 0x44AC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACA0u);
        ctx->pc = 0x44AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44AC98u;
        // 0x44ac9c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44AC98u, 0x44ACA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACA0u;
label_44aca0:
    // 0x44aca0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44aca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44aca4:
    // 0x44aca4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44aca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44aca8:
    // 0x44aca8: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44aca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44acac:
    // 0x44acac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44acacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44acb0:
    // 0x44acb0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44acb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44acb4:
    // 0x44acb4: 0x8f86108c  lw          $a2, 0x108C($gp)
    ctx->pc = 0x44acb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4236)));
label_44acb8:
    // 0x44acb8: 0x60f809  jalr        $v1
label_44acbc:
    if (ctx->pc == 0x44ACBCu) {
        ctx->pc = 0x44ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACB8u;
        // 0x44acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACC0u;
        goto label_44acc0;
    }
    ctx->pc = 0x44ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACC0u);
        ctx->pc = 0x44ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACB8u;
        // 0x44acbc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACB8u, 0x44ACC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACC0u;
label_44acc0:
    // 0x44acc0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x44acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44acc4:
    // 0x44acc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x44acc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_44acc8:
    // 0x44acc8: 0x8ca51cc8  lw          $a1, 0x1CC8($a1)
    ctx->pc = 0x44acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 7368)));
label_44accc:
    // 0x44accc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x44acccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_44acd0:
    // 0x44acd0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x44acd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_44acd4:
    // 0x44acd4: 0x8f861094  lw          $a2, 0x1094($gp)
    ctx->pc = 0x44acd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4244)));
label_44acd8:
    // 0x44acd8: 0x60f809  jalr        $v1
label_44acdc:
    if (ctx->pc == 0x44ACDCu) {
        ctx->pc = 0x44ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACD8u;
        // 0x44acdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACE0u;
        goto label_44ace0;
    }
    ctx->pc = 0x44ACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44ACE0u);
        ctx->pc = 0x44ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACD8u;
        // 0x44acdc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACD8u, 0x44ACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44ACE0u;
label_44ace0:
    // 0x44ace0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x44ace0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_44ace4:
    // 0x44ace4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44ace4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44ace8:
    // 0x44ace8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44ace8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44acec:
    // 0x44acec: 0x3e00008  jr          $ra
label_44acf0:
    if (ctx->pc == 0x44ACF0u) {
        ctx->pc = 0x44ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACECu;
        // 0x44acf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44ACF4u;
        goto label_fallthrough_0x44acec;
    }
    ctx->pc = 0x44ACECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ACECu;
        // 0x44acf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ACECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44acec:
    ctx->pc = 0x44ACF4u;
}
