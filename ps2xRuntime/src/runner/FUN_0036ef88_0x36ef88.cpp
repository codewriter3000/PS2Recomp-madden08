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

// Function: FUN_0036ef88
// Address: 0x36ef88 - 0x36f098
void FUN_0036ef88_0x36ef88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036ef88_0x36ef88");
#endif

    switch (ctx->pc) {
        case 0x36ef88u: goto label_36ef88;
        case 0x36ef8cu: goto label_36ef8c;
        case 0x36ef90u: goto label_36ef90;
        case 0x36ef94u: goto label_36ef94;
        case 0x36ef98u: goto label_36ef98;
        case 0x36ef9cu: goto label_36ef9c;
        case 0x36efa0u: goto label_36efa0;
        case 0x36efa4u: goto label_36efa4;
        case 0x36efa8u: goto label_36efa8;
        case 0x36efacu: goto label_36efac;
        case 0x36efb0u: goto label_36efb0;
        case 0x36efb4u: goto label_36efb4;
        case 0x36efb8u: goto label_36efb8;
        case 0x36efbcu: goto label_36efbc;
        case 0x36efc0u: goto label_36efc0;
        case 0x36efc4u: goto label_36efc4;
        case 0x36efc8u: goto label_36efc8;
        case 0x36efccu: goto label_36efcc;
        case 0x36efd0u: goto label_36efd0;
        case 0x36efd4u: goto label_36efd4;
        case 0x36efd8u: goto label_36efd8;
        case 0x36efdcu: goto label_36efdc;
        case 0x36efe0u: goto label_36efe0;
        case 0x36efe4u: goto label_36efe4;
        case 0x36efe8u: goto label_36efe8;
        case 0x36efecu: goto label_36efec;
        case 0x36eff0u: goto label_36eff0;
        case 0x36eff4u: goto label_36eff4;
        case 0x36eff8u: goto label_36eff8;
        case 0x36effcu: goto label_36effc;
        case 0x36f000u: goto label_36f000;
        case 0x36f004u: goto label_36f004;
        case 0x36f008u: goto label_36f008;
        case 0x36f00cu: goto label_36f00c;
        case 0x36f010u: goto label_36f010;
        case 0x36f014u: goto label_36f014;
        case 0x36f018u: goto label_36f018;
        case 0x36f01cu: goto label_36f01c;
        case 0x36f020u: goto label_36f020;
        case 0x36f024u: goto label_36f024;
        case 0x36f028u: goto label_36f028;
        case 0x36f02cu: goto label_36f02c;
        case 0x36f030u: goto label_36f030;
        case 0x36f034u: goto label_36f034;
        case 0x36f038u: goto label_36f038;
        case 0x36f03cu: goto label_36f03c;
        case 0x36f040u: goto label_36f040;
        case 0x36f044u: goto label_36f044;
        case 0x36f048u: goto label_36f048;
        case 0x36f04cu: goto label_36f04c;
        case 0x36f050u: goto label_36f050;
        case 0x36f054u: goto label_36f054;
        case 0x36f058u: goto label_36f058;
        case 0x36f05cu: goto label_36f05c;
        case 0x36f060u: goto label_36f060;
        case 0x36f064u: goto label_36f064;
        case 0x36f068u: goto label_36f068;
        case 0x36f06cu: goto label_36f06c;
        case 0x36f070u: goto label_36f070;
        case 0x36f074u: goto label_36f074;
        case 0x36f078u: goto label_36f078;
        case 0x36f07cu: goto label_36f07c;
        case 0x36f080u: goto label_36f080;
        case 0x36f084u: goto label_36f084;
        case 0x36f088u: goto label_36f088;
        case 0x36f08cu: goto label_36f08c;
        case 0x36f090u: goto label_36f090;
        case 0x36f094u: goto label_36f094;
        default: break;
    }

    ctx->pc = 0x36ef88u;

label_36ef88:
    // 0x36ef88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x36ef88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_36ef8c:
    // 0x36ef8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ef8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36ef90:
    // 0x36ef90: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x36ef90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_36ef94:
    // 0x36ef94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36ef94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36ef98:
    // 0x36ef98: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36ef98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36ef9c:
    // 0x36ef9c: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x36ef9cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_36efa0:
    // 0x36efa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_36efa4:
    // 0x36efa4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36efa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36efa8:
    // 0x36efa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x36efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_36efac:
    // 0x36efac: 0x24e7b770  addiu       $a3, $a3, -0x4890
    ctx->pc = 0x36efacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948720));
label_36efb0:
    // 0x36efb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x36efb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_36efb4:
    // 0x36efb4: 0x24c6b698  addiu       $a2, $a2, -0x4968
    ctx->pc = 0x36efb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948504));
label_36efb8:
    // 0x36efb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36efb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36efbc:
    // 0x36efbc: 0x2463b6e8  addiu       $v1, $v1, -0x4918
    ctx->pc = 0x36efbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948584));
label_36efc0:
    // 0x36efc0: 0x2442b710  addiu       $v0, $v0, -0x48F0
    ctx->pc = 0x36efc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948624));
label_36efc4:
    // 0x36efc4: 0xae670004  sw          $a3, 0x4($s3)
    ctx->pc = 0x36efc4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 7));
label_36efc8:
    // 0x36efc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36efc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36efcc:
    // 0x36efcc: 0xae66005c  sw          $a2, 0x5C($s3)
    ctx->pc = 0x36efccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 92), GPR_U32(ctx, 6));
label_36efd0:
    // 0x36efd0: 0xae630058  sw          $v1, 0x58($s3)
    ctx->pc = 0x36efd0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 3));
label_36efd4:
    // 0x36efd4: 0x2671005c  addiu       $s1, $s3, 0x5C
    ctx->pc = 0x36efd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 92));
label_36efd8:
    // 0x36efd8: 0xae620054  sw          $v0, 0x54($s3)
    ctx->pc = 0x36efd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
label_36efdc:
    // 0x36efdc: 0xc115ad6  jal         func_456B58
label_36efe0:
    if (ctx->pc == 0x36EFE0u) {
        ctx->pc = 0x36EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFDCu;
        // 0x36efe0: 0x26720054  addiu       $s2, $s3, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EFE4u;
        goto label_36efe4;
    }
    ctx->pc = 0x36EFDCu;
    SET_GPR_U32(ctx, 31, 0x36EFE4u);
    ctx->pc = 0x36EFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36EFDCu;
    // 0x36efe0: 0x26720054  addiu       $s2, $s3, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36EFDCu, 0x36EFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36EFE4u;
label_36efe4:
    // 0x36efe4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36efe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36efe8:
    // 0x36efe8: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36efe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36efec:
    // 0x36efec: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36efecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36eff0:
    // 0x36eff0: 0xa0f809  jalr        $a1
label_36eff4:
    if (ctx->pc == 0x36EFF4u) {
        ctx->pc = 0x36EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFF0u;
        // 0x36eff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36EFF8u;
        goto label_36eff8;
    }
    ctx->pc = 0x36EFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36EFF8u);
        ctx->pc = 0x36EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36EFF0u;
        // 0x36eff4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36EFF0u, 0x36EFF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36EFF8u;
label_36eff8:
    // 0x36eff8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36eff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36effc:
    // 0x36effc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36effcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f000:
    // 0x36f000: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x36f000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_36f004:
    // 0x36f004: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x36f004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_36f008:
    // 0x36f008: 0xc0f809  jalr        $a2
label_36f00c:
    if (ctx->pc == 0x36F00Cu) {
        ctx->pc = 0x36F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F008u;
        // 0x36f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F010u;
        goto label_36f010;
    }
    ctx->pc = 0x36F008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36F010u);
        ctx->pc = 0x36F00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F008u;
        // 0x36f00c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F008u, 0x36F010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F010u;
label_36f010:
    // 0x36f010: 0xc115ad6  jal         func_456B58
label_36f014:
    if (ctx->pc == 0x36F014u) {
        ctx->pc = 0x36F014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F010u;
        // 0x36f014: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F018u;
        goto label_36f018;
    }
    ctx->pc = 0x36F010u;
    SET_GPR_U32(ctx, 31, 0x36F018u);
    ctx->pc = 0x36F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F010u;
    // 0x36f014: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F010u, 0x36F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F018u;
label_36f018:
    // 0x36f018: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f01c:
    // 0x36f01c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x36f01cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_36f020:
    // 0x36f020: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x36f020u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_36f024:
    // 0x36f024: 0xa0f809  jalr        $a1
label_36f028:
    if (ctx->pc == 0x36F028u) {
        ctx->pc = 0x36F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F024u;
        // 0x36f028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F02Cu;
        goto label_36f02c;
    }
    ctx->pc = 0x36F024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F02Cu);
        ctx->pc = 0x36F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F024u;
        // 0x36f028: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F024u, 0x36F02Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F02Cu;
label_36f02c:
    // 0x36f02c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x36f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36f030:
    // 0x36f030: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36f030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36f034:
    // 0x36f034: 0xc11703a  jal         func_45C0E8
label_36f038:
    if (ctx->pc == 0x36F038u) {
        ctx->pc = 0x36F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F034u;
        // 0x36f038: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F03Cu;
        goto label_36f03c;
    }
    ctx->pc = 0x36F034u;
    SET_GPR_U32(ctx, 31, 0x36F03Cu);
    ctx->pc = 0x36F038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F034u;
    // 0x36f038: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36F034u, 0x36F03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F03Cu;
label_36f03c:
    // 0x36f03c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f040:
    // 0x36f040: 0xc117162  jal         func_45C588
label_36f044:
    if (ctx->pc == 0x36F044u) {
        ctx->pc = 0x36F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F040u;
        // 0x36f044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F048u;
        goto label_36f048;
    }
    ctx->pc = 0x36F040u;
    SET_GPR_U32(ctx, 31, 0x36F048u);
    ctx->pc = 0x36F044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F040u;
    // 0x36f044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C588u, 0x36F040u, 0x36F048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F048u;
label_36f048:
    // 0x36f048: 0x26640058  addiu       $a0, $s3, 0x58
    ctx->pc = 0x36f048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 88));
label_36f04c:
    // 0x36f04c: 0xc0dbeba  jal         func_36FAE8
label_36f050:
    if (ctx->pc == 0x36F050u) {
        ctx->pc = 0x36F050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F04Cu;
        // 0x36f050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F054u;
        goto label_36f054;
    }
    ctx->pc = 0x36F04Cu;
    SET_GPR_U32(ctx, 31, 0x36F054u);
    ctx->pc = 0x36F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F04Cu;
    // 0x36f050: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAE8u, 0x36F04Cu, 0x36F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F054u;
label_36f054:
    // 0x36f054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f058:
    // 0x36f058: 0xc0dbea8  jal         func_36FAA0
label_36f05c:
    if (ctx->pc == 0x36F05Cu) {
        ctx->pc = 0x36F05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F058u;
        // 0x36f05c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F060u;
        goto label_36f060;
    }
    ctx->pc = 0x36F058u;
    SET_GPR_U32(ctx, 31, 0x36F060u);
    ctx->pc = 0x36F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F058u;
    // 0x36f05c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FAA0u, 0x36F058u, 0x36F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F060u;
label_36f060:
    // 0x36f060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x36f060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36f064:
    // 0x36f064: 0xc0ddbba  jal         func_376EE8
label_36f068:
    if (ctx->pc == 0x36F068u) {
        ctx->pc = 0x36F068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F064u;
        // 0x36f068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F06Cu;
        goto label_36f06c;
    }
    ctx->pc = 0x36F064u;
    SET_GPR_U32(ctx, 31, 0x36F06Cu);
    ctx->pc = 0x36F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F064u;
    // 0x36f068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376EE8u, 0x36F064u, 0x36F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F06Cu;
label_36f06c:
    // 0x36f06c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_36f070:
    if (ctx->pc == 0x36F070u) {
        ctx->pc = 0x36F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F06Cu;
        // 0x36f070: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F074u;
        goto label_36f074;
    }
    ctx->pc = 0x36F06Cu;
    {
        const bool branch_taken_0x36f06c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F06Cu;
        // 0x36f070: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f06c) {
            ctx->pc = 0x36F080u;
            goto label_36f080;
        }
    }
    ctx->pc = 0x36F074u;
label_36f074:
    // 0x36f074: 0xc115cfa  jal         func_4573E8
label_36f078:
    if (ctx->pc == 0x36F078u) {
        ctx->pc = 0x36F078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F074u;
        // 0x36f078: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F07Cu;
        goto label_36f07c;
    }
    ctx->pc = 0x36F074u;
    SET_GPR_U32(ctx, 31, 0x36F07Cu);
    ctx->pc = 0x36F078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F074u;
    // 0x36f078: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F074u, 0x36F07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F07Cu;
label_36f07c:
    // 0x36f07c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x36f07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f080:
    // 0x36f080: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36f080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f084:
    // 0x36f084: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x36f084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f088:
    // 0x36f088: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x36f088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f08c:
    // 0x36f08c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36f08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36f090:
    // 0x36f090: 0x3e00008  jr          $ra
label_36f094:
    if (ctx->pc == 0x36F094u) {
        ctx->pc = 0x36F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F090u;
        // 0x36f094: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F098u;
        goto label_fallthrough_0x36f090;
    }
    ctx->pc = 0x36F090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F090u;
        // 0x36f094: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f090:
    ctx->pc = 0x36F098u;
}
