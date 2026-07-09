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

// Function: sub_007DAED0
// Address: 0x7daed0 - 0x7db060
void sub_007DAED0_0x7daed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DAED0_0x7daed0");
#endif

    switch (ctx->pc) {
        case 0x7daed0u: goto label_7daed0;
        case 0x7daed4u: goto label_7daed4;
        case 0x7daed8u: goto label_7daed8;
        case 0x7daedcu: goto label_7daedc;
        case 0x7daee0u: goto label_7daee0;
        case 0x7daee4u: goto label_7daee4;
        case 0x7daee8u: goto label_7daee8;
        case 0x7daeecu: goto label_7daeec;
        case 0x7daef0u: goto label_7daef0;
        case 0x7daef4u: goto label_7daef4;
        case 0x7daef8u: goto label_7daef8;
        case 0x7daefcu: goto label_7daefc;
        case 0x7daf00u: goto label_7daf00;
        case 0x7daf04u: goto label_7daf04;
        case 0x7daf08u: goto label_7daf08;
        case 0x7daf0cu: goto label_7daf0c;
        case 0x7daf10u: goto label_7daf10;
        case 0x7daf14u: goto label_7daf14;
        case 0x7daf18u: goto label_7daf18;
        case 0x7daf1cu: goto label_7daf1c;
        case 0x7daf20u: goto label_7daf20;
        case 0x7daf24u: goto label_7daf24;
        case 0x7daf28u: goto label_7daf28;
        case 0x7daf2cu: goto label_7daf2c;
        case 0x7daf30u: goto label_7daf30;
        case 0x7daf34u: goto label_7daf34;
        case 0x7daf38u: goto label_7daf38;
        case 0x7daf3cu: goto label_7daf3c;
        case 0x7daf40u: goto label_7daf40;
        case 0x7daf44u: goto label_7daf44;
        case 0x7daf48u: goto label_7daf48;
        case 0x7daf4cu: goto label_7daf4c;
        case 0x7daf50u: goto label_7daf50;
        case 0x7daf54u: goto label_7daf54;
        case 0x7daf58u: goto label_7daf58;
        case 0x7daf5cu: goto label_7daf5c;
        case 0x7daf60u: goto label_7daf60;
        case 0x7daf64u: goto label_7daf64;
        case 0x7daf68u: goto label_7daf68;
        case 0x7daf6cu: goto label_7daf6c;
        case 0x7daf70u: goto label_7daf70;
        case 0x7daf74u: goto label_7daf74;
        case 0x7daf78u: goto label_7daf78;
        case 0x7daf7cu: goto label_7daf7c;
        case 0x7daf80u: goto label_7daf80;
        case 0x7daf84u: goto label_7daf84;
        case 0x7daf88u: goto label_7daf88;
        case 0x7daf8cu: goto label_7daf8c;
        case 0x7daf90u: goto label_7daf90;
        case 0x7daf94u: goto label_7daf94;
        case 0x7daf98u: goto label_7daf98;
        case 0x7daf9cu: goto label_7daf9c;
        case 0x7dafa0u: goto label_7dafa0;
        case 0x7dafa4u: goto label_7dafa4;
        case 0x7dafa8u: goto label_7dafa8;
        case 0x7dafacu: goto label_7dafac;
        case 0x7dafb0u: goto label_7dafb0;
        case 0x7dafb4u: goto label_7dafb4;
        case 0x7dafb8u: goto label_7dafb8;
        case 0x7dafbcu: goto label_7dafbc;
        case 0x7dafc0u: goto label_7dafc0;
        case 0x7dafc4u: goto label_7dafc4;
        case 0x7dafc8u: goto label_7dafc8;
        case 0x7dafccu: goto label_7dafcc;
        case 0x7dafd0u: goto label_7dafd0;
        case 0x7dafd4u: goto label_7dafd4;
        case 0x7dafd8u: goto label_7dafd8;
        case 0x7dafdcu: goto label_7dafdc;
        case 0x7dafe0u: goto label_7dafe0;
        case 0x7dafe4u: goto label_7dafe4;
        case 0x7dafe8u: goto label_7dafe8;
        case 0x7dafecu: goto label_7dafec;
        case 0x7daff0u: goto label_7daff0;
        case 0x7daff4u: goto label_7daff4;
        case 0x7daff8u: goto label_7daff8;
        case 0x7daffcu: goto label_7daffc;
        case 0x7db000u: goto label_7db000;
        case 0x7db004u: goto label_7db004;
        case 0x7db008u: goto label_7db008;
        case 0x7db00cu: goto label_7db00c;
        case 0x7db010u: goto label_7db010;
        case 0x7db014u: goto label_7db014;
        case 0x7db018u: goto label_7db018;
        case 0x7db01cu: goto label_7db01c;
        case 0x7db020u: goto label_7db020;
        case 0x7db024u: goto label_7db024;
        case 0x7db028u: goto label_7db028;
        case 0x7db02cu: goto label_7db02c;
        case 0x7db030u: goto label_7db030;
        case 0x7db034u: goto label_7db034;
        case 0x7db038u: goto label_7db038;
        case 0x7db03cu: goto label_7db03c;
        case 0x7db040u: goto label_7db040;
        case 0x7db044u: goto label_7db044;
        case 0x7db048u: goto label_7db048;
        case 0x7db04cu: goto label_7db04c;
        case 0x7db050u: goto label_7db050;
        case 0x7db054u: goto label_7db054;
        case 0x7db058u: goto label_7db058;
        case 0x7db05cu: goto label_7db05c;
        default: break;
    }

    ctx->pc = 0x7daed0u;

label_7daed0:
    // 0x7daed0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7daed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7daed4:
    // 0x7daed4: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7daed4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_7daed8:
    // 0x7daed8: 0x24429870  addiu       $v0, $v0, -0x6790
    ctx->pc = 0x7daed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940784));
label_7daedc:
    // 0x7daedc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7daedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7daee0:
    // 0x7daee0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7daee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7daee4:
    // 0x7daee4: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x7daee4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
label_7daee8:
    // 0x7daee8: 0x3e00008  jr          $ra
label_7daeec:
    if (ctx->pc == 0x7DAEECu) {
        ctx->pc = 0x7DAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEE8u;
        // 0x7daeec: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAEF0u;
        goto label_7daef0;
    }
    ctx->pc = 0x7DAEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEE8u;
        // 0x7daeec: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAEF0u;
label_7daef0:
    // 0x7daef0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7daef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7daef4:
    // 0x7daef4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7daef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7daef8:
    // 0x7daef8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7daef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7daefc:
    // 0x7daefc: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x7daefcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7daf00:
    // 0x7daf00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7daf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7daf04:
    // 0x7daf04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7daf04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7daf08:
    // 0x7daf08: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7daf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7daf0c:
    // 0x7daf0c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7daf0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7daf10:
    // 0x7daf10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7daf10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7daf14:
    // 0x7daf14: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x7daf14u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7daf18:
    // 0x7daf18: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7daf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7daf1c:
    // 0x7daf1c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7daf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7daf20:
    // 0x7daf20: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7daf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7daf24:
    // 0x7daf24: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7daf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7daf28:
    // 0x7daf28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7daf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7daf2c:
    // 0x7daf2c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7daf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_7daf30:
    // 0x7daf30: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7daf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
label_7daf34:
    // 0x7daf34: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
label_7daf38:
    if (ctx->pc == 0x7DAF38u) {
        ctx->pc = 0x7DAF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF34u;
        // 0x7daf38: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF3Cu;
        goto label_7daf3c;
    }
    ctx->pc = 0x7DAF34u;
    {
        const bool branch_taken_0x7daf34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DAF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF34u;
        // 0x7daf38: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daf34) {
            ctx->pc = 0x7DAF5Cu;
            goto label_7daf5c;
        }
    }
    ctx->pc = 0x7DAF3Cu;
label_7daf3c:
    // 0x7daf3c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7daf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7daf40:
    // 0x7daf40: 0x12620006  beq         $s3, $v0, . + 4 + (0x6 << 2)
label_7daf44:
    if (ctx->pc == 0x7DAF44u) {
        ctx->pc = 0x7DAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF40u;
        // 0x7daf44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF48u;
        goto label_7daf48;
    }
    ctx->pc = 0x7DAF40u;
    {
        const bool branch_taken_0x7daf40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF40u;
        // 0x7daf44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daf40) {
            ctx->pc = 0x7DAF5Cu;
            goto label_7daf5c;
        }
    }
    ctx->pc = 0x7DAF48u;
label_7daf48:
    // 0x7daf48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7daf48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7daf4c:
    // 0x7daf4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7daf4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7daf50:
    // 0x7daf50: 0xc1f1cd0  jal         func_7C7340
label_7daf54:
    if (ctx->pc == 0x7DAF54u) {
        ctx->pc = 0x7DAF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF50u;
        // 0x7daf54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF58u;
        goto label_7daf58;
    }
    ctx->pc = 0x7DAF50u;
    SET_GPR_U32(ctx, 31, 0x7DAF58u);
    ctx->pc = 0x7DAF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAF50u;
    // 0x7daf54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DAF50u, 0x7DAF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAF58u;
label_7daf58:
    // 0x7daf58: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7daf58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_7daf5c:
    // 0x7daf5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x7daf5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_7daf60:
    // 0x7daf60: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7daf60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7daf64:
    // 0x7daf64: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7daf64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7daf68:
    // 0x7daf68: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
label_7daf6c:
    if (ctx->pc == 0x7DAF6Cu) {
        ctx->pc = 0x7DAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF68u;
        // 0x7daf6c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF70u;
        goto label_7daf70;
    }
    ctx->pc = 0x7DAF68u;
    {
        const bool branch_taken_0x7daf68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF68u;
        // 0x7daf6c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daf68) {
            ctx->pc = 0x7DB01Cu;
            goto label_7db01c;
        }
    }
    ctx->pc = 0x7DAF70u;
label_7daf70:
    // 0x7daf70: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x7daf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_7daf74:
    // 0x7daf74: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x7daf74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7daf78:
    // 0x7daf78: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7daf78u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7daf7c:
    // 0x7daf7c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7daf7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7daf80:
    // 0x7daf80: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_7daf84:
    if (ctx->pc == 0x7DAF84u) {
        ctx->pc = 0x7DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF80u;
        // 0x7daf84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF88u;
        goto label_7daf88;
    }
    ctx->pc = 0x7DAF80u;
    {
        const bool branch_taken_0x7daf80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF80u;
        // 0x7daf84: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daf80) {
            ctx->pc = 0x7DB000u;
            goto label_7db000;
        }
    }
    ctx->pc = 0x7DAF88u;
label_7daf88:
    // 0x7daf88: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7daf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7daf8c:
    // 0x7daf8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_7daf90:
    if (ctx->pc == 0x7DAF90u) {
        ctx->pc = 0x7DAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF8Cu;
        // 0x7daf90: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAF94u;
        goto label_7daf94;
    }
    ctx->pc = 0x7DAF8Cu;
    {
        const bool branch_taken_0x7daf8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF8Cu;
        // 0x7daf90: 0x2131021  addu        $v0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daf8c) {
            ctx->pc = 0x7DAFACu;
            goto label_7dafac;
        }
    }
    ctx->pc = 0x7DAF94u;
label_7daf94:
    // 0x7daf94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7daf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7daf98:
    // 0x7daf98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7daf98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7daf9c:
    // 0x7daf9c: 0x3c0f809  jalr        $fp
label_7dafa0:
    if (ctx->pc == 0x7DAFA0u) {
        ctx->pc = 0x7DAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF9Cu;
        // 0x7dafa0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFA4u;
        goto label_7dafa4;
    }
    ctx->pc = 0x7DAF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x7DAFA4u);
        ctx->pc = 0x7DAFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAF9Cu;
        // 0x7dafa0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAF9Cu, 0x7DAFA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DAFA4u;
label_7dafa4:
    // 0x7dafa4: 0x10000005  b           . + 4 + (0x5 << 2)
label_7dafa8:
    if (ctx->pc == 0x7DAFA8u) {
        ctx->pc = 0x7DAFACu;
        goto label_7dafac;
    }
    ctx->pc = 0x7DAFA4u;
    {
        const bool branch_taken_0x7dafa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dafa4) {
            ctx->pc = 0x7DAFBCu;
            goto label_7dafbc;
        }
    }
    ctx->pc = 0x7DAFACu;
label_7dafac:
    // 0x7dafac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7dafacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dafb0:
    // 0x7dafb0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7dafb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7dafb4:
    // 0x7dafb4: 0x3c0f809  jalr        $fp
label_7dafb8:
    if (ctx->pc == 0x7DAFB8u) {
        ctx->pc = 0x7DAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFB4u;
        // 0x7dafb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFBCu;
        goto label_7dafbc;
    }
    ctx->pc = 0x7DAFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x7DAFBCu);
        ctx->pc = 0x7DAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFB4u;
        // 0x7dafb8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAFB4u, 0x7DAFBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DAFBCu;
label_7dafbc:
    // 0x7dafbc: 0x443000d  bgezl       $v0, . + 4 + (0xD << 2)
label_7dafc0:
    if (ctx->pc == 0x7DAFC0u) {
        ctx->pc = 0x7DAFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFBCu;
        // 0x7dafc0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFC4u;
        goto label_7dafc4;
    }
    ctx->pc = 0x7DAFBCu;
    {
        const bool branch_taken_0x7dafbc = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7dafbc) {
            ctx->pc = 0x7DAFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAFBCu;
            // 0x7dafc0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DAFF4u;
            goto label_7daff4;
        }
    }
    ctx->pc = 0x7DAFC4u;
label_7dafc4:
    // 0x7dafc4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
label_7dafc8:
    if (ctx->pc == 0x7DAFC8u) {
        ctx->pc = 0x7DAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFC4u;
        // 0x7dafc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFCCu;
        goto label_7dafcc;
    }
    ctx->pc = 0x7DAFC4u;
    {
        const bool branch_taken_0x7dafc4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFC4u;
        // 0x7dafc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dafc4) {
            ctx->pc = 0x7DAFDCu;
            goto label_7dafdc;
        }
    }
    ctx->pc = 0x7DAFCCu;
label_7dafcc:
    // 0x7dafcc: 0x2a0f809  jalr        $s5
label_7dafd0:
    if (ctx->pc == 0x7DAFD0u) {
        ctx->pc = 0x7DAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFCCu;
        // 0x7dafd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFD4u;
        goto label_7dafd4;
    }
    ctx->pc = 0x7DAFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7DAFD4u);
        ctx->pc = 0x7DAFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFCCu;
        // 0x7dafd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAFCCu, 0x7DAFD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DAFD4u;
label_7dafd4:
    // 0x7dafd4: 0x10000006  b           . + 4 + (0x6 << 2)
label_7dafd8:
    if (ctx->pc == 0x7DAFD8u) {
        ctx->pc = 0x7DAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFD4u;
        // 0x7dafd8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFDCu;
        goto label_7dafdc;
    }
    ctx->pc = 0x7DAFD4u;
    {
        const bool branch_taken_0x7dafd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFD4u;
        // 0x7dafd8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dafd4) {
            ctx->pc = 0x7DAFF0u;
            goto label_7daff0;
        }
    }
    ctx->pc = 0x7DAFDCu;
label_7dafdc:
    // 0x7dafdc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x7dafdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7dafe0:
    // 0x7dafe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dafe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7dafe4:
    // 0x7dafe4: 0xc1f6c18  jal         func_7DB060
label_7dafe8:
    if (ctx->pc == 0x7DAFE8u) {
        ctx->pc = 0x7DAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFE4u;
        // 0x7dafe8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAFECu;
        goto label_7dafec;
    }
    ctx->pc = 0x7DAFE4u;
    SET_GPR_U32(ctx, 31, 0x7DAFECu);
    ctx->pc = 0x7DAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAFE4u;
    // 0x7dafe8: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB060u, 0x7DAFE4u, 0x7DAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAFECu;
label_7dafec:
    // 0x7dafec: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7dafecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7daff0:
    // 0x7daff0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7daff0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_7daff4:
    // 0x7daff4: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x7daff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_7daff8:
    // 0x7daff8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_7daffc:
    if (ctx->pc == 0x7DAFFCu) {
        ctx->pc = 0x7DAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFF8u;
        // 0x7daffc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB000u;
        goto label_7db000;
    }
    ctx->pc = 0x7DAFF8u;
    {
        const bool branch_taken_0x7daff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DAFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAFF8u;
        // 0x7daffc: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daff8) {
            ctx->pc = 0x7DAF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7daf88;
        }
    }
    ctx->pc = 0x7DB000u;
label_7db000:
    // 0x7db000: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7db000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7db004:
    // 0x7db004: 0x16440005  bne         $s2, $a0, . + 4 + (0x5 << 2)
label_7db008:
    if (ctx->pc == 0x7DB008u) {
        ctx->pc = 0x7DB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB004u;
        // 0x7db008: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB00Cu;
        goto label_7db00c;
    }
    ctx->pc = 0x7DB004u;
    {
        const bool branch_taken_0x7db004 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x7DB008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB004u;
        // 0x7db008: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db004) {
            ctx->pc = 0x7DB01Cu;
            goto label_7db01c;
        }
    }
    ctx->pc = 0x7DB00Cu;
label_7db00c:
    // 0x7db00c: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x7db00cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_7db010:
    // 0x7db010: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x7db010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_7db014:
    // 0x7db014: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
label_7db018:
    if (ctx->pc == 0x7DB018u) {
        ctx->pc = 0x7DB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB014u;
        // 0x7db018: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB01Cu;
        goto label_7db01c;
    }
    ctx->pc = 0x7DB014u;
    {
        const bool branch_taken_0x7db014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB014u;
        // 0x7db018: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db014) {
            ctx->pc = 0x7DAF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7daf70;
        }
    }
    ctx->pc = 0x7DB01Cu;
label_7db01c:
    // 0x7db01c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x7db01cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_7db020:
    // 0x7db020: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_7db024:
    if (ctx->pc == 0x7DB024u) {
        ctx->pc = 0x7DB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB020u;
        // 0x7db024: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB028u;
        goto label_7db028;
    }
    ctx->pc = 0x7DB020u;
    {
        const bool branch_taken_0x7db020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB020u;
        // 0x7db024: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db020) {
            ctx->pc = 0x7DB034u;
            goto label_7db034;
        }
    }
    ctx->pc = 0x7DB028u;
label_7db028:
    // 0x7db028: 0xc1f1cd8  jal         func_7C7360
label_7db02c:
    if (ctx->pc == 0x7DB02Cu) {
        ctx->pc = 0x7DB02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB028u;
        // 0x7db02c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB030u;
        goto label_7db030;
    }
    ctx->pc = 0x7DB028u;
    SET_GPR_U32(ctx, 31, 0x7DB030u);
    ctx->pc = 0x7DB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB028u;
    // 0x7db02c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DB028u, 0x7DB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB030u;
label_7db030:
    // 0x7db030: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7db030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7db034:
    // 0x7db034: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7db034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7db038:
    // 0x7db038: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7db038u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7db03c:
    // 0x7db03c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7db03cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7db040:
    // 0x7db040: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7db040u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7db044:
    // 0x7db044: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7db044u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7db048:
    // 0x7db048: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7db048u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7db04c:
    // 0x7db04c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7db04cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7db050:
    // 0x7db050: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7db050u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7db054:
    // 0x7db054: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7db054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7db058:
    // 0x7db058: 0x3e00008  jr          $ra
label_7db05c:
    if (ctx->pc == 0x7DB05Cu) {
        ctx->pc = 0x7DB05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB058u;
        // 0x7db05c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB060u;
        goto label_fallthrough_0x7db058;
    }
    ctx->pc = 0x7DB058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB058u;
        // 0x7db05c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7db058:
    ctx->pc = 0x7DB060u;
}
