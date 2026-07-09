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

// Function: sub_003CED50
// Address: 0x3ced50 - 0x3cf010
void sub_003CED50_0x3ced50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CED50_0x3ced50");
#endif

    switch (ctx->pc) {
        case 0x3ced50u: goto label_3ced50;
        case 0x3ced54u: goto label_3ced54;
        case 0x3ced58u: goto label_3ced58;
        case 0x3ced5cu: goto label_3ced5c;
        case 0x3ced60u: goto label_3ced60;
        case 0x3ced64u: goto label_3ced64;
        case 0x3ced68u: goto label_3ced68;
        case 0x3ced6cu: goto label_3ced6c;
        case 0x3ced70u: goto label_3ced70;
        case 0x3ced74u: goto label_3ced74;
        case 0x3ced78u: goto label_3ced78;
        case 0x3ced7cu: goto label_3ced7c;
        case 0x3ced80u: goto label_3ced80;
        case 0x3ced84u: goto label_3ced84;
        case 0x3ced88u: goto label_3ced88;
        case 0x3ced8cu: goto label_3ced8c;
        case 0x3ced90u: goto label_3ced90;
        case 0x3ced94u: goto label_3ced94;
        case 0x3ced98u: goto label_3ced98;
        case 0x3ced9cu: goto label_3ced9c;
        case 0x3ceda0u: goto label_3ceda0;
        case 0x3ceda4u: goto label_3ceda4;
        case 0x3ceda8u: goto label_3ceda8;
        case 0x3cedacu: goto label_3cedac;
        case 0x3cedb0u: goto label_3cedb0;
        case 0x3cedb4u: goto label_3cedb4;
        case 0x3cedb8u: goto label_3cedb8;
        case 0x3cedbcu: goto label_3cedbc;
        case 0x3cedc0u: goto label_3cedc0;
        case 0x3cedc4u: goto label_3cedc4;
        case 0x3cedc8u: goto label_3cedc8;
        case 0x3cedccu: goto label_3cedcc;
        case 0x3cedd0u: goto label_3cedd0;
        case 0x3cedd4u: goto label_3cedd4;
        case 0x3cedd8u: goto label_3cedd8;
        case 0x3ceddcu: goto label_3ceddc;
        case 0x3cede0u: goto label_3cede0;
        case 0x3cede4u: goto label_3cede4;
        case 0x3cede8u: goto label_3cede8;
        case 0x3cedecu: goto label_3cedec;
        case 0x3cedf0u: goto label_3cedf0;
        case 0x3cedf4u: goto label_3cedf4;
        case 0x3cedf8u: goto label_3cedf8;
        case 0x3cedfcu: goto label_3cedfc;
        case 0x3cee00u: goto label_3cee00;
        case 0x3cee04u: goto label_3cee04;
        case 0x3cee08u: goto label_3cee08;
        case 0x3cee0cu: goto label_3cee0c;
        case 0x3cee10u: goto label_3cee10;
        case 0x3cee14u: goto label_3cee14;
        case 0x3cee18u: goto label_3cee18;
        case 0x3cee1cu: goto label_3cee1c;
        case 0x3cee20u: goto label_3cee20;
        case 0x3cee24u: goto label_3cee24;
        case 0x3cee28u: goto label_3cee28;
        case 0x3cee2cu: goto label_3cee2c;
        case 0x3cee30u: goto label_3cee30;
        case 0x3cee34u: goto label_3cee34;
        case 0x3cee38u: goto label_3cee38;
        case 0x3cee3cu: goto label_3cee3c;
        case 0x3cee40u: goto label_3cee40;
        case 0x3cee44u: goto label_3cee44;
        case 0x3cee48u: goto label_3cee48;
        case 0x3cee4cu: goto label_3cee4c;
        case 0x3cee50u: goto label_3cee50;
        case 0x3cee54u: goto label_3cee54;
        case 0x3cee58u: goto label_3cee58;
        case 0x3cee5cu: goto label_3cee5c;
        case 0x3cee60u: goto label_3cee60;
        case 0x3cee64u: goto label_3cee64;
        case 0x3cee68u: goto label_3cee68;
        case 0x3cee6cu: goto label_3cee6c;
        case 0x3cee70u: goto label_3cee70;
        case 0x3cee74u: goto label_3cee74;
        case 0x3cee78u: goto label_3cee78;
        case 0x3cee7cu: goto label_3cee7c;
        case 0x3cee80u: goto label_3cee80;
        case 0x3cee84u: goto label_3cee84;
        case 0x3cee88u: goto label_3cee88;
        case 0x3cee8cu: goto label_3cee8c;
        case 0x3cee90u: goto label_3cee90;
        case 0x3cee94u: goto label_3cee94;
        case 0x3cee98u: goto label_3cee98;
        case 0x3cee9cu: goto label_3cee9c;
        case 0x3ceea0u: goto label_3ceea0;
        case 0x3ceea4u: goto label_3ceea4;
        case 0x3ceea8u: goto label_3ceea8;
        case 0x3ceeacu: goto label_3ceeac;
        case 0x3ceeb0u: goto label_3ceeb0;
        case 0x3ceeb4u: goto label_3ceeb4;
        case 0x3ceeb8u: goto label_3ceeb8;
        case 0x3ceebcu: goto label_3ceebc;
        case 0x3ceec0u: goto label_3ceec0;
        case 0x3ceec4u: goto label_3ceec4;
        case 0x3ceec8u: goto label_3ceec8;
        case 0x3ceeccu: goto label_3ceecc;
        case 0x3ceed0u: goto label_3ceed0;
        case 0x3ceed4u: goto label_3ceed4;
        case 0x3ceed8u: goto label_3ceed8;
        case 0x3ceedcu: goto label_3ceedc;
        case 0x3ceee0u: goto label_3ceee0;
        case 0x3ceee4u: goto label_3ceee4;
        case 0x3ceee8u: goto label_3ceee8;
        case 0x3ceeecu: goto label_3ceeec;
        case 0x3ceef0u: goto label_3ceef0;
        case 0x3ceef4u: goto label_3ceef4;
        case 0x3ceef8u: goto label_3ceef8;
        case 0x3ceefcu: goto label_3ceefc;
        case 0x3cef00u: goto label_3cef00;
        case 0x3cef04u: goto label_3cef04;
        case 0x3cef08u: goto label_3cef08;
        case 0x3cef0cu: goto label_3cef0c;
        case 0x3cef10u: goto label_3cef10;
        case 0x3cef14u: goto label_3cef14;
        case 0x3cef18u: goto label_3cef18;
        case 0x3cef1cu: goto label_3cef1c;
        case 0x3cef20u: goto label_3cef20;
        case 0x3cef24u: goto label_3cef24;
        case 0x3cef28u: goto label_3cef28;
        case 0x3cef2cu: goto label_3cef2c;
        case 0x3cef30u: goto label_3cef30;
        case 0x3cef34u: goto label_3cef34;
        case 0x3cef38u: goto label_3cef38;
        case 0x3cef3cu: goto label_3cef3c;
        case 0x3cef40u: goto label_3cef40;
        case 0x3cef44u: goto label_3cef44;
        case 0x3cef48u: goto label_3cef48;
        case 0x3cef4cu: goto label_3cef4c;
        case 0x3cef50u: goto label_3cef50;
        case 0x3cef54u: goto label_3cef54;
        case 0x3cef58u: goto label_3cef58;
        case 0x3cef5cu: goto label_3cef5c;
        case 0x3cef60u: goto label_3cef60;
        case 0x3cef64u: goto label_3cef64;
        case 0x3cef68u: goto label_3cef68;
        case 0x3cef6cu: goto label_3cef6c;
        case 0x3cef70u: goto label_3cef70;
        case 0x3cef74u: goto label_3cef74;
        case 0x3cef78u: goto label_3cef78;
        case 0x3cef7cu: goto label_3cef7c;
        case 0x3cef80u: goto label_3cef80;
        case 0x3cef84u: goto label_3cef84;
        case 0x3cef88u: goto label_3cef88;
        case 0x3cef8cu: goto label_3cef8c;
        case 0x3cef90u: goto label_3cef90;
        case 0x3cef94u: goto label_3cef94;
        case 0x3cef98u: goto label_3cef98;
        case 0x3cef9cu: goto label_3cef9c;
        case 0x3cefa0u: goto label_3cefa0;
        case 0x3cefa4u: goto label_3cefa4;
        case 0x3cefa8u: goto label_3cefa8;
        case 0x3cefacu: goto label_3cefac;
        case 0x3cefb0u: goto label_3cefb0;
        case 0x3cefb4u: goto label_3cefb4;
        case 0x3cefb8u: goto label_3cefb8;
        case 0x3cefbcu: goto label_3cefbc;
        case 0x3cefc0u: goto label_3cefc0;
        case 0x3cefc4u: goto label_3cefc4;
        case 0x3cefc8u: goto label_3cefc8;
        case 0x3cefccu: goto label_3cefcc;
        case 0x3cefd0u: goto label_3cefd0;
        case 0x3cefd4u: goto label_3cefd4;
        case 0x3cefd8u: goto label_3cefd8;
        case 0x3cefdcu: goto label_3cefdc;
        case 0x3cefe0u: goto label_3cefe0;
        case 0x3cefe4u: goto label_3cefe4;
        case 0x3cefe8u: goto label_3cefe8;
        case 0x3cefecu: goto label_3cefec;
        case 0x3ceff0u: goto label_3ceff0;
        case 0x3ceff4u: goto label_3ceff4;
        case 0x3ceff8u: goto label_3ceff8;
        case 0x3ceffcu: goto label_3ceffc;
        case 0x3cf000u: goto label_3cf000;
        case 0x3cf004u: goto label_3cf004;
        case 0x3cf008u: goto label_3cf008;
        case 0x3cf00cu: goto label_3cf00c;
        default: break;
    }

    ctx->pc = 0x3ced50u;

label_3ced50:
    // 0x3ced50: 0x27bdf4d0  addiu       $sp, $sp, -0xB30
    ctx->pc = 0x3ced50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964432));
label_3ced54:
    // 0x3ced54: 0x7fbe0aa0  sq          $fp, 0xAA0($sp)
    ctx->pc = 0x3ced54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2720), GPR_VEC(ctx, 30));
label_3ced58:
    // 0x3ced58: 0x7fb00b20  sq          $s0, 0xB20($sp)
    ctx->pc = 0x3ced58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2848), GPR_VEC(ctx, 16));
label_3ced5c:
    // 0x3ced5c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3ced5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ced60:
    // 0x3ced60: 0x7fb10b10  sq          $s1, 0xB10($sp)
    ctx->pc = 0x3ced60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2832), GPR_VEC(ctx, 17));
label_3ced64:
    // 0x3ced64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ced64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ced68:
    // 0x3ced68: 0x7fb20b00  sq          $s2, 0xB00($sp)
    ctx->pc = 0x3ced68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2816), GPR_VEC(ctx, 18));
label_3ced6c:
    // 0x3ced6c: 0x7fb30af0  sq          $s3, 0xAF0($sp)
    ctx->pc = 0x3ced6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2800), GPR_VEC(ctx, 19));
label_3ced70:
    // 0x3ced70: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ced70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ced74:
    // 0x3ced74: 0x7fb40ae0  sq          $s4, 0xAE0($sp)
    ctx->pc = 0x3ced74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2784), GPR_VEC(ctx, 20));
label_3ced78:
    // 0x3ced78: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3ced78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ced7c:
    // 0x3ced7c: 0x7fb50ad0  sq          $s5, 0xAD0($sp)
    ctx->pc = 0x3ced7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2768), GPR_VEC(ctx, 21));
label_3ced80:
    // 0x3ced80: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x3ced80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ced84:
    // 0x3ced84: 0x7fb60ac0  sq          $s6, 0xAC0($sp)
    ctx->pc = 0x3ced84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2752), GPR_VEC(ctx, 22));
label_3ced88:
    // 0x3ced88: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x3ced88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3ced8c:
    // 0x3ced8c: 0x7fb70ab0  sq          $s7, 0xAB0($sp)
    ctx->pc = 0x3ced8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2736), GPR_VEC(ctx, 23));
label_3ced90:
    // 0x3ced90: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x3ced90u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3ced94:
    // 0x3ced94: 0x8fb10b30  lw          $s1, 0xB30($sp)
    ctx->pc = 0x3ced94u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2864)));
label_3ced98:
    // 0x3ced98: 0xffbf0a90  sd          $ra, 0xA90($sp)
    ctx->pc = 0x3ced98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
label_3ced9c:
    // 0x3ced9c: 0xc115cd0  jal         func_457340
label_3ceda0:
    if (ctx->pc == 0x3CEDA0u) {
        ctx->pc = 0x3CEDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED9Cu;
        // 0x3ceda0: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEDA4u;
        goto label_3ceda4;
    }
    ctx->pc = 0x3CED9Cu;
    SET_GPR_U32(ctx, 31, 0x3CEDA4u);
    ctx->pc = 0x3CEDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CED9Cu;
    // 0x3ceda0: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CED9Cu, 0x3CEDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEDA4u;
label_3ceda4:
    // 0x3ceda4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ceda4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ceda8:
    // 0x3ceda8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ceda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cedac:
    // 0x3cedac: 0x24634108  addiu       $v1, $v1, 0x4108
    ctx->pc = 0x3cedacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16648));
label_3cedb0:
    // 0x3cedb0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cedb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cedb4:
    // 0x3cedb4: 0x24424138  addiu       $v0, $v0, 0x4138
    ctx->pc = 0x3cedb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16696));
label_3cedb8:
    // 0x3cedb8: 0xafd00014  sw          $s0, 0x14($fp)
    ctx->pc = 0x3cedb8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 20), GPR_U32(ctx, 16));
label_3cedbc:
    // 0x3cedbc: 0xafd1000c  sw          $s1, 0xC($fp)
    ctx->pc = 0x3cedbcu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 17));
label_3cedc0:
    // 0x3cedc0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3cedc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3cedc4:
    // 0x3cedc4: 0xafc30008  sw          $v1, 0x8($fp)
    ctx->pc = 0x3cedc4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 3));
label_3cedc8:
    // 0x3cedc8: 0xafc50010  sw          $a1, 0x10($fp)
    ctx->pc = 0x3cedc8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 5));
label_3cedcc:
    // 0x3cedcc: 0xc115d28  jal         func_4574A0
label_3cedd0:
    if (ctx->pc == 0x3CEDD0u) {
        ctx->pc = 0x3CEDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEDCCu;
        // 0x3cedd0: 0xafc20004  sw          $v0, 0x4($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEDD4u;
        goto label_3cedd4;
    }
    ctx->pc = 0x3CEDCCu;
    SET_GPR_U32(ctx, 31, 0x3CEDD4u);
    ctx->pc = 0x3CEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEDCCu;
    // 0x3cedd0: 0xafc20004  sw          $v0, 0x4($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CEDCCu, 0x3CEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEDD4u;
label_3cedd4:
    // 0x3cedd4: 0xc115ad6  jal         func_456B58
label_3cedd8:
    if (ctx->pc == 0x3CEDD8u) {
        ctx->pc = 0x3CEDDCu;
        goto label_3ceddc;
    }
    ctx->pc = 0x3CEDD4u;
    SET_GPR_U32(ctx, 31, 0x3CEDDCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3CEDD4u, 0x3CEDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEDDCu;
label_3ceddc:
    // 0x3ceddc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ceddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cede0:
    // 0x3cede0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3cede0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3cede4:
    // 0x3cede4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3cede4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3cede8:
    // 0x3cede8: 0xa0f809  jalr        $a1
label_3cedec:
    if (ctx->pc == 0x3CEDECu) {
        ctx->pc = 0x3CEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEDE8u;
        // 0x3cedec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEDF0u;
        goto label_3cedf0;
    }
    ctx->pc = 0x3CEDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3CEDF0u);
        ctx->pc = 0x3CEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEDE8u;
        // 0x3cedec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEDE8u, 0x3CEDF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEDF0u;
label_3cedf0:
    // 0x3cedf0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3cedf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cedf4:
    // 0x3cedf4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3cedf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3cedf8:
    // 0x3cedf8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3cedf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3cedfc:
    // 0x3cedfc: 0xa0f809  jalr        $a1
label_3cee00:
    if (ctx->pc == 0x3CEE00u) {
        ctx->pc = 0x3CEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEDFCu;
        // 0x3cee00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE04u;
        goto label_3cee04;
    }
    ctx->pc = 0x3CEDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3CEE04u);
        ctx->pc = 0x3CEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEDFCu;
        // 0x3cee00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEDFCu, 0x3CEE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEE04u;
label_3cee04:
    // 0x3cee04: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x3cee04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_3cee08:
    // 0x3cee08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3cee08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cee0c:
    // 0x3cee0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cee0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cee10:
    // 0x3cee10: 0xc117104  jal         func_45C410
label_3cee14:
    if (ctx->pc == 0x3CEE14u) {
        ctx->pc = 0x3CEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE10u;
        // 0x3cee14: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE18u;
        goto label_3cee18;
    }
    ctx->pc = 0x3CEE10u;
    SET_GPR_U32(ctx, 31, 0x3CEE18u);
    ctx->pc = 0x3CEE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEE10u;
    // 0x3cee14: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CEE10u, 0x3CEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEE18u;
label_3cee18:
    // 0x3cee18: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3cee18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3cee1c:
    // 0x3cee1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3cee1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cee20:
    // 0x3cee20: 0xc117104  jal         func_45C410
label_3cee24:
    if (ctx->pc == 0x3CEE24u) {
        ctx->pc = 0x3CEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE20u;
        // 0x3cee24: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE28u;
        goto label_3cee28;
    }
    ctx->pc = 0x3CEE20u;
    SET_GPR_U32(ctx, 31, 0x3CEE28u);
    ctx->pc = 0x3CEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEE20u;
    // 0x3cee24: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CEE20u, 0x3CEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEE28u;
label_3cee28:
    // 0x3cee28: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3cee28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cee2c:
    // 0x3cee2c: 0x27a40038  addiu       $a0, $sp, 0x38
    ctx->pc = 0x3cee2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_3cee30:
    // 0x3cee30: 0xc117104  jal         func_45C410
label_3cee34:
    if (ctx->pc == 0x3CEE34u) {
        ctx->pc = 0x3CEE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE30u;
        // 0x3cee34: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE38u;
        goto label_3cee38;
    }
    ctx->pc = 0x3CEE30u;
    SET_GPR_U32(ctx, 31, 0x3CEE38u);
    ctx->pc = 0x3CEE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEE30u;
    // 0x3cee34: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CEE30u, 0x3CEE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEE38u;
label_3cee38:
    // 0x3cee38: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3cee38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3cee3c:
    // 0x3cee3c: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3cee3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_3cee40:
    // 0x3cee40: 0x24a52520  addiu       $a1, $a1, 0x2520
    ctx->pc = 0x3cee40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9504));
label_3cee44:
    // 0x3cee44: 0x27a40064  addiu       $a0, $sp, 0x64
    ctx->pc = 0x3cee44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_3cee48:
    // 0x3cee48: 0xafb400e8  sw          $s4, 0xE8($sp)
    ctx->pc = 0x3cee48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 20));
label_3cee4c:
    // 0x3cee4c: 0xafb600ec  sw          $s6, 0xEC($sp)
    ctx->pc = 0x3cee4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 22));
label_3cee50:
    // 0x3cee50: 0xafb500f0  sw          $s5, 0xF0($sp)
    ctx->pc = 0x3cee50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 21));
label_3cee54:
    // 0x3cee54: 0xc117104  jal         func_45C410
label_3cee58:
    if (ctx->pc == 0x3CEE58u) {
        ctx->pc = 0x3CEE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE54u;
        // 0x3cee58: 0xafb700f4  sw          $s7, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE5Cu;
        goto label_3cee5c;
    }
    ctx->pc = 0x3CEE54u;
    SET_GPR_U32(ctx, 31, 0x3CEE5Cu);
    ctx->pc = 0x3CEE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEE54u;
    // 0x3cee58: 0xafb700f4  sw          $s7, 0xF4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CEE54u, 0x3CEE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEE5Cu;
label_3cee5c:
    // 0x3cee5c: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3cee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
label_3cee60:
    // 0x3cee60: 0x8fc40014  lw          $a0, 0x14($fp)
    ctx->pc = 0x3cee60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
label_3cee64:
    // 0x3cee64: 0x24c6ef48  addiu       $a2, $a2, -0x10B8
    ctx->pc = 0x3cee64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294963016));
label_3cee68:
    // 0x3cee68: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3cee68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3cee6c:
    // 0x3cee6c: 0xc0f97ea  jal         func_3E5FA8
label_3cee70:
    if (ctx->pc == 0x3CEE70u) {
        ctx->pc = 0x3CEE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE6Cu;
        // 0x3cee70: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE74u;
        goto label_3cee74;
    }
    ctx->pc = 0x3CEE6Cu;
    SET_GPR_U32(ctx, 31, 0x3CEE74u);
    ctx->pc = 0x3CEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEE6Cu;
    // 0x3cee70: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5FA8u, 0x3CEE6Cu, 0x3CEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEE74u;
label_3cee74:
    // 0x3cee74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3cee78:
    if (ctx->pc == 0x3CEE78u) {
        ctx->pc = 0x3CEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE74u;
        // 0x3cee78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE7Cu;
        goto label_3cee7c;
    }
    ctx->pc = 0x3CEE74u;
    {
        const bool branch_taken_0x3cee74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE74u;
        // 0x3cee78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cee74) {
            ctx->pc = 0x3CEE98u;
            goto label_3cee98;
        }
    }
    ctx->pc = 0x3CEE7Cu;
label_3cee7c:
    // 0x3cee7c: 0x8fc6000c  lw          $a2, 0xC($fp)
    ctx->pc = 0x3cee7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12)));
label_3cee80:
    // 0x3cee80: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cee80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cee84:
    // 0x3cee84: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cee84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cee88:
    // 0x3cee88: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cee88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cee8c:
    // 0x3cee8c: 0x60f809  jalr        $v1
label_3cee90:
    if (ctx->pc == 0x3CEE90u) {
        ctx->pc = 0x3CEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE8Cu;
        // 0x3cee90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEE94u;
        goto label_3cee94;
    }
    ctx->pc = 0x3CEE8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEE94u);
        ctx->pc = 0x3CEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEE8Cu;
        // 0x3cee90: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEE8Cu, 0x3CEE94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEE94u;
label_3cee94:
    // 0x3cee94: 0xafc00010  sw          $zero, 0x10($fp)
    ctx->pc = 0x3cee94u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 0));
label_3cee98:
    // 0x3cee98: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3cee98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3cee9c:
    // 0x3cee9c: 0x7bb00b20  lq          $s0, 0xB20($sp)
    ctx->pc = 0x3cee9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2848)));
label_3ceea0:
    // 0x3ceea0: 0x7bb10b10  lq          $s1, 0xB10($sp)
    ctx->pc = 0x3ceea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2832)));
label_3ceea4:
    // 0x3ceea4: 0x7bb20b00  lq          $s2, 0xB00($sp)
    ctx->pc = 0x3ceea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2816)));
label_3ceea8:
    // 0x3ceea8: 0x7bb30af0  lq          $s3, 0xAF0($sp)
    ctx->pc = 0x3ceea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2800)));
label_3ceeac:
    // 0x3ceeac: 0x7bb40ae0  lq          $s4, 0xAE0($sp)
    ctx->pc = 0x3ceeacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2784)));
label_3ceeb0:
    // 0x3ceeb0: 0x7bb50ad0  lq          $s5, 0xAD0($sp)
    ctx->pc = 0x3ceeb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2768)));
label_3ceeb4:
    // 0x3ceeb4: 0x7bb60ac0  lq          $s6, 0xAC0($sp)
    ctx->pc = 0x3ceeb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2752)));
label_3ceeb8:
    // 0x3ceeb8: 0x7bb70ab0  lq          $s7, 0xAB0($sp)
    ctx->pc = 0x3ceeb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2736)));
label_3ceebc:
    // 0x3ceebc: 0x7bbe0aa0  lq          $fp, 0xAA0($sp)
    ctx->pc = 0x3ceebcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2720)));
label_3ceec0:
    // 0x3ceec0: 0xdfbf0a90  ld          $ra, 0xA90($sp)
    ctx->pc = 0x3ceec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
label_3ceec4:
    // 0x3ceec4: 0x3e00008  jr          $ra
label_3ceec8:
    if (ctx->pc == 0x3CEEC8u) {
        ctx->pc = 0x3CEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEC4u;
        // 0x3ceec8: 0x27bd0b30  addiu       $sp, $sp, 0xB30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEECCu;
        goto label_3ceecc;
    }
    ctx->pc = 0x3CEEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEC4u;
        // 0x3ceec8: 0x27bd0b30  addiu       $sp, $sp, 0xB30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEECCu;
label_3ceecc:
    // 0x3ceecc: 0x0  nop
    ctx->pc = 0x3ceeccu;
    // NOP
label_3ceed0:
    // 0x3ceed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ceed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ceed4:
    // 0x3ceed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ceed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ceed8:
    // 0x3ceed8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ceed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ceedc:
    // 0x3ceedc: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3ceedcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3ceee0:
    // 0x3ceee0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3ceee4:
    if (ctx->pc == 0x3CEEE4u) {
        ctx->pc = 0x3CEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEE0u;
        // 0x3ceee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEEE8u;
        goto label_3ceee8;
    }
    ctx->pc = 0x3CEEE0u;
    {
        const bool branch_taken_0x3ceee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEE0u;
        // 0x3ceee4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ceee0) {
            ctx->pc = 0x3CEEF4u;
            goto label_3ceef4;
        }
    }
    ctx->pc = 0x3CEEE8u;
label_3ceee8:
    // 0x3ceee8: 0xc115d3c  jal         func_4574F0
label_3ceeec:
    if (ctx->pc == 0x3CEEECu) {
        ctx->pc = 0x3CEEF0u;
        goto label_3ceef0;
    }
    ctx->pc = 0x3CEEE8u;
    SET_GPR_U32(ctx, 31, 0x3CEEF0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEEE8u, 0x3CEEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEEF0u;
label_3ceef0:
    // 0x3ceef0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ceef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ceef4:
    // 0x3ceef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ceef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ceef8:
    // 0x3ceef8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ceef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ceefc:
    // 0x3ceefc: 0x3e00008  jr          $ra
label_3cef00:
    if (ctx->pc == 0x3CEF00u) {
        ctx->pc = 0x3CEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEFCu;
        // 0x3cef00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF04u;
        goto label_3cef04;
    }
    ctx->pc = 0x3CEEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEEFCu;
        // 0x3cef00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEEFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEF04u;
label_3cef04:
    // 0x3cef04: 0x0  nop
    ctx->pc = 0x3cef04u;
    // NOP
label_3cef08:
    // 0x3cef08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cef08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3cef0c:
    // 0x3cef0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cef0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cef10:
    // 0x3cef10: 0xc115d3c  jal         func_4574F0
label_3cef14:
    if (ctx->pc == 0x3CEF14u) {
        ctx->pc = 0x3CEF18u;
        goto label_3cef18;
    }
    ctx->pc = 0x3CEF10u;
    SET_GPR_U32(ctx, 31, 0x3CEF18u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEF10u, 0x3CEF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEF18u;
label_3cef18:
    // 0x3cef18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cef18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cef1c:
    // 0x3cef1c: 0x3e00008  jr          $ra
label_3cef20:
    if (ctx->pc == 0x3CEF20u) {
        ctx->pc = 0x3CEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF1Cu;
        // 0x3cef20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF24u;
        goto label_3cef24;
    }
    ctx->pc = 0x3CEF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF1Cu;
        // 0x3cef20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEF24u;
label_3cef24:
    // 0x3cef24: 0x0  nop
    ctx->pc = 0x3cef24u;
    // NOP
label_3cef28:
    // 0x3cef28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3cef28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3cef2c:
    // 0x3cef2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cef2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cef30:
    // 0x3cef30: 0xc115d3c  jal         func_4574F0
label_3cef34:
    if (ctx->pc == 0x3CEF34u) {
        ctx->pc = 0x3CEF38u;
        goto label_3cef38;
    }
    ctx->pc = 0x3CEF30u;
    SET_GPR_U32(ctx, 31, 0x3CEF38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEF30u, 0x3CEF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEF38u;
label_3cef38:
    // 0x3cef38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cef38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cef3c:
    // 0x3cef3c: 0x3e00008  jr          $ra
label_3cef40:
    if (ctx->pc == 0x3CEF40u) {
        ctx->pc = 0x3CEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF3Cu;
        // 0x3cef40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF44u;
        goto label_3cef44;
    }
    ctx->pc = 0x3CEF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF3Cu;
        // 0x3cef40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEF44u;
label_3cef44:
    // 0x3cef44: 0x0  nop
    ctx->pc = 0x3cef44u;
    // NOP
label_3cef48:
    // 0x3cef48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cef48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cef4c:
    // 0x3cef4c: 0x24a30018  addiu       $v1, $a1, 0x18
    ctx->pc = 0x3cef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
label_3cef50:
    // 0x3cef50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cef50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cef54:
    // 0x3cef54: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x3cef54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
label_3cef58:
    // 0x3cef58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cef58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cef5c:
    // 0x3cef5c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_3cef60:
    if (ctx->pc == 0x3CEF60u) {
        ctx->pc = 0x3CEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF5Cu;
        // 0x3cef60: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF64u;
        goto label_3cef64;
    }
    ctx->pc = 0x3CEF5Cu;
    {
        const bool branch_taken_0x3cef5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF5Cu;
        // 0x3cef60: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef5c) {
            ctx->pc = 0x3CEFE0u;
            goto label_3cefe0;
        }
    }
    ctx->pc = 0x3CEF64u;
label_3cef64:
    // 0x3cef64: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cef64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cef68:
    // 0x3cef68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cef68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cef6c:
    // 0x3cef6c: 0x2442b3b0  addiu       $v0, $v0, -0x4C50
    ctx->pc = 0x3cef6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947760));
label_3cef70:
    // 0x3cef70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cef70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cef74:
    // 0x3cef74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cef74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cef78:
    // 0x3cef78: 0x800008  jr          $a0
label_3cef7c:
    if (ctx->pc == 0x3CEF7Cu) {
        ctx->pc = 0x3CEF80u;
        goto label_3cef80;
    }
    ctx->pc = 0x3CEF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CEF80u: goto label_3cef80;
            case 0x3CEF8Cu: goto label_3cef8c;
            case 0x3CEF98u: goto label_3cef98;
            case 0x3CEFA4u: goto label_3cefa4;
            case 0x3CEFB0u: goto label_3cefb0;
            case 0x3CEFBCu: goto label_3cefbc;
            case 0x3CEFE0u: goto label_3cefe0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEF78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CEF80u;
label_3cef80:
    // 0x3cef80: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef84:
    // 0x3cef84: 0x1000000f  b           . + 4 + (0xF << 2)
label_3cef88:
    if (ctx->pc == 0x3CEF88u) {
        ctx->pc = 0x3CEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF84u;
        // 0x3cef88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF8Cu;
        goto label_3cef8c;
    }
    ctx->pc = 0x3CEF84u;
    {
        const bool branch_taken_0x3cef84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF84u;
        // 0x3cef88: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef84) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEF8Cu;
label_3cef8c:
    // 0x3cef8c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef90:
    // 0x3cef90: 0x1000000c  b           . + 4 + (0xC << 2)
label_3cef94:
    if (ctx->pc == 0x3CEF94u) {
        ctx->pc = 0x3CEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF90u;
        // 0x3cef94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEF98u;
        goto label_3cef98;
    }
    ctx->pc = 0x3CEF90u;
    {
        const bool branch_taken_0x3cef90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF90u;
        // 0x3cef94: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef90) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEF98u;
label_3cef98:
    // 0x3cef98: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cef98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cef9c:
    // 0x3cef9c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cefa0:
    if (ctx->pc == 0x3CEFA0u) {
        ctx->pc = 0x3CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF9Cu;
        // 0x3cefa0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFA4u;
        goto label_3cefa4;
    }
    ctx->pc = 0x3CEF9Cu;
    {
        const bool branch_taken_0x3cef9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEF9Cu;
        // 0x3cefa0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cef9c) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFA4u;
label_3cefa4:
    // 0x3cefa4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefa8:
    // 0x3cefa8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cefac:
    if (ctx->pc == 0x3CEFACu) {
        ctx->pc = 0x3CEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFA8u;
        // 0x3cefac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFB0u;
        goto label_3cefb0;
    }
    ctx->pc = 0x3CEFA8u;
    {
        const bool branch_taken_0x3cefa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFA8u;
        // 0x3cefac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefa8) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFB0u;
label_3cefb0:
    // 0x3cefb0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefb4:
    // 0x3cefb4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cefb8:
    if (ctx->pc == 0x3CEFB8u) {
        ctx->pc = 0x3CEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFB4u;
        // 0x3cefb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFBCu;
        goto label_3cefbc;
    }
    ctx->pc = 0x3CEFB4u;
    {
        const bool branch_taken_0x3cefb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFB4u;
        // 0x3cefb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefb4) {
            ctx->pc = 0x3CEFC4u;
            goto label_3cefc4;
        }
    }
    ctx->pc = 0x3CEFBCu;
label_3cefbc:
    // 0x3cefbc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefc0:
    // 0x3cefc0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cefc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cefc4:
    // 0x3cefc4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cefc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cefc8:
    // 0x3cefc8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cefc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cefcc:
    // 0x3cefcc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cefccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cefd0:
    // 0x3cefd0: 0x60f809  jalr        $v1
label_3cefd4:
    if (ctx->pc == 0x3CEFD4u) {
        ctx->pc = 0x3CEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD0u;
        // 0x3cefd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFD8u;
        goto label_3cefd8;
    }
    ctx->pc = 0x3CEFD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEFD8u);
        ctx->pc = 0x3CEFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD0u;
        // 0x3cefd4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEFD0u, 0x3CEFD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEFD8u;
label_3cefd8:
    // 0x3cefd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cefdc:
    if (ctx->pc == 0x3CEFDCu) {
        ctx->pc = 0x3CEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD8u;
        // 0x3cefdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFE0u;
        goto label_3cefe0;
    }
    ctx->pc = 0x3CEFD8u;
    {
        const bool branch_taken_0x3cefd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFD8u;
        // 0x3cefdc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cefd8) {
            ctx->pc = 0x3CF000u;
            goto label_3cf000;
        }
    }
    ctx->pc = 0x3CEFE0u;
label_3cefe0:
    // 0x3cefe0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3cefe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cefe4:
    // 0x3cefe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cefe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cefe8:
    // 0x3cefe8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cefe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cefec:
    // 0x3cefec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cefecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ceff0:
    // 0x3ceff0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ceff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ceff4:
    // 0x3ceff4: 0x60f809  jalr        $v1
label_3ceff8:
    if (ctx->pc == 0x3CEFF8u) {
        ctx->pc = 0x3CEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFF4u;
        // 0x3ceff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEFFCu;
        goto label_3ceffc;
    }
    ctx->pc = 0x3CEFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEFFCu);
        ctx->pc = 0x3CEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEFF4u;
        // 0x3ceff8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEFF4u, 0x3CEFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEFFCu;
label_3ceffc:
    // 0x3ceffc: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3ceffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3cf000:
    // 0x3cf000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf004:
    // 0x3cf004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf008:
    // 0x3cf008: 0x3e00008  jr          $ra
label_3cf00c:
    if (ctx->pc == 0x3CF00Cu) {
        ctx->pc = 0x3CF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF008u;
        // 0x3cf00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF010u;
        goto label_fallthrough_0x3cf008;
    }
    ctx->pc = 0x3CF008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF008u;
        // 0x3cf00c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cf008:
    ctx->pc = 0x3CF010u;
}
