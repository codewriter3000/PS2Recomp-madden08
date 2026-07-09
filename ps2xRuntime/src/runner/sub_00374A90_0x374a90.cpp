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

// Function: sub_00374A90
// Address: 0x374a90 - 0x374d90
void sub_00374A90_0x374a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374A90_0x374a90");
#endif

    switch (ctx->pc) {
        case 0x374a90u: goto label_374a90;
        case 0x374a94u: goto label_374a94;
        case 0x374a98u: goto label_374a98;
        case 0x374a9cu: goto label_374a9c;
        case 0x374aa0u: goto label_374aa0;
        case 0x374aa4u: goto label_374aa4;
        case 0x374aa8u: goto label_374aa8;
        case 0x374aacu: goto label_374aac;
        case 0x374ab0u: goto label_374ab0;
        case 0x374ab4u: goto label_374ab4;
        case 0x374ab8u: goto label_374ab8;
        case 0x374abcu: goto label_374abc;
        case 0x374ac0u: goto label_374ac0;
        case 0x374ac4u: goto label_374ac4;
        case 0x374ac8u: goto label_374ac8;
        case 0x374accu: goto label_374acc;
        case 0x374ad0u: goto label_374ad0;
        case 0x374ad4u: goto label_374ad4;
        case 0x374ad8u: goto label_374ad8;
        case 0x374adcu: goto label_374adc;
        case 0x374ae0u: goto label_374ae0;
        case 0x374ae4u: goto label_374ae4;
        case 0x374ae8u: goto label_374ae8;
        case 0x374aecu: goto label_374aec;
        case 0x374af0u: goto label_374af0;
        case 0x374af4u: goto label_374af4;
        case 0x374af8u: goto label_374af8;
        case 0x374afcu: goto label_374afc;
        case 0x374b00u: goto label_374b00;
        case 0x374b04u: goto label_374b04;
        case 0x374b08u: goto label_374b08;
        case 0x374b0cu: goto label_374b0c;
        case 0x374b10u: goto label_374b10;
        case 0x374b14u: goto label_374b14;
        case 0x374b18u: goto label_374b18;
        case 0x374b1cu: goto label_374b1c;
        case 0x374b20u: goto label_374b20;
        case 0x374b24u: goto label_374b24;
        case 0x374b28u: goto label_374b28;
        case 0x374b2cu: goto label_374b2c;
        case 0x374b30u: goto label_374b30;
        case 0x374b34u: goto label_374b34;
        case 0x374b38u: goto label_374b38;
        case 0x374b3cu: goto label_374b3c;
        case 0x374b40u: goto label_374b40;
        case 0x374b44u: goto label_374b44;
        case 0x374b48u: goto label_374b48;
        case 0x374b4cu: goto label_374b4c;
        case 0x374b50u: goto label_374b50;
        case 0x374b54u: goto label_374b54;
        case 0x374b58u: goto label_374b58;
        case 0x374b5cu: goto label_374b5c;
        case 0x374b60u: goto label_374b60;
        case 0x374b64u: goto label_374b64;
        case 0x374b68u: goto label_374b68;
        case 0x374b6cu: goto label_374b6c;
        case 0x374b70u: goto label_374b70;
        case 0x374b74u: goto label_374b74;
        case 0x374b78u: goto label_374b78;
        case 0x374b7cu: goto label_374b7c;
        case 0x374b80u: goto label_374b80;
        case 0x374b84u: goto label_374b84;
        case 0x374b88u: goto label_374b88;
        case 0x374b8cu: goto label_374b8c;
        case 0x374b90u: goto label_374b90;
        case 0x374b94u: goto label_374b94;
        case 0x374b98u: goto label_374b98;
        case 0x374b9cu: goto label_374b9c;
        case 0x374ba0u: goto label_374ba0;
        case 0x374ba4u: goto label_374ba4;
        case 0x374ba8u: goto label_374ba8;
        case 0x374bacu: goto label_374bac;
        case 0x374bb0u: goto label_374bb0;
        case 0x374bb4u: goto label_374bb4;
        case 0x374bb8u: goto label_374bb8;
        case 0x374bbcu: goto label_374bbc;
        case 0x374bc0u: goto label_374bc0;
        case 0x374bc4u: goto label_374bc4;
        case 0x374bc8u: goto label_374bc8;
        case 0x374bccu: goto label_374bcc;
        case 0x374bd0u: goto label_374bd0;
        case 0x374bd4u: goto label_374bd4;
        case 0x374bd8u: goto label_374bd8;
        case 0x374bdcu: goto label_374bdc;
        case 0x374be0u: goto label_374be0;
        case 0x374be4u: goto label_374be4;
        case 0x374be8u: goto label_374be8;
        case 0x374becu: goto label_374bec;
        case 0x374bf0u: goto label_374bf0;
        case 0x374bf4u: goto label_374bf4;
        case 0x374bf8u: goto label_374bf8;
        case 0x374bfcu: goto label_374bfc;
        case 0x374c00u: goto label_374c00;
        case 0x374c04u: goto label_374c04;
        case 0x374c08u: goto label_374c08;
        case 0x374c0cu: goto label_374c0c;
        case 0x374c10u: goto label_374c10;
        case 0x374c14u: goto label_374c14;
        case 0x374c18u: goto label_374c18;
        case 0x374c1cu: goto label_374c1c;
        case 0x374c20u: goto label_374c20;
        case 0x374c24u: goto label_374c24;
        case 0x374c28u: goto label_374c28;
        case 0x374c2cu: goto label_374c2c;
        case 0x374c30u: goto label_374c30;
        case 0x374c34u: goto label_374c34;
        case 0x374c38u: goto label_374c38;
        case 0x374c3cu: goto label_374c3c;
        case 0x374c40u: goto label_374c40;
        case 0x374c44u: goto label_374c44;
        case 0x374c48u: goto label_374c48;
        case 0x374c4cu: goto label_374c4c;
        case 0x374c50u: goto label_374c50;
        case 0x374c54u: goto label_374c54;
        case 0x374c58u: goto label_374c58;
        case 0x374c5cu: goto label_374c5c;
        case 0x374c60u: goto label_374c60;
        case 0x374c64u: goto label_374c64;
        case 0x374c68u: goto label_374c68;
        case 0x374c6cu: goto label_374c6c;
        case 0x374c70u: goto label_374c70;
        case 0x374c74u: goto label_374c74;
        case 0x374c78u: goto label_374c78;
        case 0x374c7cu: goto label_374c7c;
        case 0x374c80u: goto label_374c80;
        case 0x374c84u: goto label_374c84;
        case 0x374c88u: goto label_374c88;
        case 0x374c8cu: goto label_374c8c;
        case 0x374c90u: goto label_374c90;
        case 0x374c94u: goto label_374c94;
        case 0x374c98u: goto label_374c98;
        case 0x374c9cu: goto label_374c9c;
        case 0x374ca0u: goto label_374ca0;
        case 0x374ca4u: goto label_374ca4;
        case 0x374ca8u: goto label_374ca8;
        case 0x374cacu: goto label_374cac;
        case 0x374cb0u: goto label_374cb0;
        case 0x374cb4u: goto label_374cb4;
        case 0x374cb8u: goto label_374cb8;
        case 0x374cbcu: goto label_374cbc;
        case 0x374cc0u: goto label_374cc0;
        case 0x374cc4u: goto label_374cc4;
        case 0x374cc8u: goto label_374cc8;
        case 0x374cccu: goto label_374ccc;
        case 0x374cd0u: goto label_374cd0;
        case 0x374cd4u: goto label_374cd4;
        case 0x374cd8u: goto label_374cd8;
        case 0x374cdcu: goto label_374cdc;
        case 0x374ce0u: goto label_374ce0;
        case 0x374ce4u: goto label_374ce4;
        case 0x374ce8u: goto label_374ce8;
        case 0x374cecu: goto label_374cec;
        case 0x374cf0u: goto label_374cf0;
        case 0x374cf4u: goto label_374cf4;
        case 0x374cf8u: goto label_374cf8;
        case 0x374cfcu: goto label_374cfc;
        case 0x374d00u: goto label_374d00;
        case 0x374d04u: goto label_374d04;
        case 0x374d08u: goto label_374d08;
        case 0x374d0cu: goto label_374d0c;
        case 0x374d10u: goto label_374d10;
        case 0x374d14u: goto label_374d14;
        case 0x374d18u: goto label_374d18;
        case 0x374d1cu: goto label_374d1c;
        case 0x374d20u: goto label_374d20;
        case 0x374d24u: goto label_374d24;
        case 0x374d28u: goto label_374d28;
        case 0x374d2cu: goto label_374d2c;
        case 0x374d30u: goto label_374d30;
        case 0x374d34u: goto label_374d34;
        case 0x374d38u: goto label_374d38;
        case 0x374d3cu: goto label_374d3c;
        case 0x374d40u: goto label_374d40;
        case 0x374d44u: goto label_374d44;
        case 0x374d48u: goto label_374d48;
        case 0x374d4cu: goto label_374d4c;
        case 0x374d50u: goto label_374d50;
        case 0x374d54u: goto label_374d54;
        case 0x374d58u: goto label_374d58;
        case 0x374d5cu: goto label_374d5c;
        case 0x374d60u: goto label_374d60;
        case 0x374d64u: goto label_374d64;
        case 0x374d68u: goto label_374d68;
        case 0x374d6cu: goto label_374d6c;
        case 0x374d70u: goto label_374d70;
        case 0x374d74u: goto label_374d74;
        case 0x374d78u: goto label_374d78;
        case 0x374d7cu: goto label_374d7c;
        case 0x374d80u: goto label_374d80;
        case 0x374d84u: goto label_374d84;
        case 0x374d88u: goto label_374d88;
        case 0x374d8cu: goto label_374d8c;
        default: break;
    }

    ctx->pc = 0x374a90u;

label_374a90:
    // 0x374a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_374a94:
    // 0x374a94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x374a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_374a98:
    // 0x374a98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_374a9c:
    // 0x374a9c: 0x2442c728  addiu       $v0, $v0, -0x38D8
    ctx->pc = 0x374a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952744));
label_374aa0:
    // 0x374aa0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_374aa4:
    // 0x374aa4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x374aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_374aa8:
    // 0x374aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_374aac:
    // 0x374aac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x374aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_374ab0:
    // 0x374ab0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x374ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_374ab4:
    // 0x374ab4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x374ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_374ab8:
    // 0x374ab8: 0xc117b14  jal         func_45EC50
label_374abc:
    if (ctx->pc == 0x374ABCu) {
        ctx->pc = 0x374ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AB8u;
        // 0x374abc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374AC0u;
        goto label_374ac0;
    }
    ctx->pc = 0x374AB8u;
    SET_GPR_U32(ctx, 31, 0x374AC0u);
    ctx->pc = 0x374ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374AB8u;
    // 0x374abc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x374AB8u, 0x374AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374AC0u;
label_374ac0:
    // 0x374ac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_374ac4:
    // 0x374ac4: 0xc0dddd2  jal         func_377748
label_374ac8:
    if (ctx->pc == 0x374AC8u) {
        ctx->pc = 0x374AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AC4u;
        // 0x374ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374ACCu;
        goto label_374acc;
    }
    ctx->pc = 0x374AC4u;
    SET_GPR_U32(ctx, 31, 0x374ACCu);
    ctx->pc = 0x374AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374AC4u;
    // 0x374ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377748u, 0x374AC4u, 0x374ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374ACCu;
label_374acc:
    // 0x374acc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x374accu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_374ad0:
    // 0x374ad0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_374ad4:
    if (ctx->pc == 0x374AD4u) {
        ctx->pc = 0x374AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AD0u;
        // 0x374ad4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374AD8u;
        goto label_374ad8;
    }
    ctx->pc = 0x374AD0u;
    {
        const bool branch_taken_0x374ad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x374AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AD0u;
        // 0x374ad4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374ad0) {
            ctx->pc = 0x374AE4u;
            goto label_374ae4;
        }
    }
    ctx->pc = 0x374AD8u;
label_374ad8:
    // 0x374ad8: 0xc115cfa  jal         func_4573E8
label_374adc:
    if (ctx->pc == 0x374ADCu) {
        ctx->pc = 0x374ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AD8u;
        // 0x374adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374AE0u;
        goto label_374ae0;
    }
    ctx->pc = 0x374AD8u;
    SET_GPR_U32(ctx, 31, 0x374AE0u);
    ctx->pc = 0x374ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374AD8u;
    // 0x374adc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x374AD8u, 0x374AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374AE0u;
label_374ae0:
    // 0x374ae0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x374ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_374ae4:
    // 0x374ae4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x374ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_374ae8:
    // 0x374ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_374aec:
    // 0x374aec: 0x3e00008  jr          $ra
label_374af0:
    if (ctx->pc == 0x374AF0u) {
        ctx->pc = 0x374AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AECu;
        // 0x374af0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374AF4u;
        goto label_374af4;
    }
    ctx->pc = 0x374AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374AECu;
        // 0x374af0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374AF4u;
label_374af4:
    // 0x374af4: 0x0  nop
    ctx->pc = 0x374af4u;
    // NOP
label_374af8:
    // 0x374af8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x374af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_374afc:
    // 0x374afc: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x374afcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_374b00:
    // 0x374b00: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x374b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_374b04:
    // 0x374b04: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x374b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_374b08:
    // 0x374b08: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x374b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_374b0c:
    // 0x374b0c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x374b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_374b10:
    // 0x374b10: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x374b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_374b14:
    // 0x374b14: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x374b14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_374b18:
    // 0x374b18: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x374b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_374b1c:
    // 0x374b1c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x374b1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_374b20:
    // 0x374b20: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x374b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_374b24:
    // 0x374b24: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x374b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_374b28:
    // 0x374b28: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x374b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_374b2c:
    // 0x374b2c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x374b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_374b30:
    // 0x374b30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x374b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_374b34:
    // 0x374b34: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x374b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_374b38:
    // 0x374b38: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x374b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_374b3c:
    // 0x374b3c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x374b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_374b40:
    // 0x374b40: 0x8c920084  lw          $s2, 0x84($a0)
    ctx->pc = 0x374b40u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
label_374b44:
    // 0x374b44: 0xc117a02  jal         func_45E808
label_374b48:
    if (ctx->pc == 0x374B48u) {
        ctx->pc = 0x374B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B44u;
        // 0x374b48: 0x24970070  addiu       $s7, $a0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374B4Cu;
        goto label_374b4c;
    }
    ctx->pc = 0x374B44u;
    SET_GPR_U32(ctx, 31, 0x374B4Cu);
    ctx->pc = 0x374B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B44u;
    // 0x374b48: 0x24970070  addiu       $s7, $a0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x374B44u, 0x374B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374B4Cu;
label_374b4c:
    // 0x374b4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x374b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374b50:
    // 0x374b50: 0xc117170  jal         func_45C5C0
label_374b54:
    if (ctx->pc == 0x374B54u) {
        ctx->pc = 0x374B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B50u;
        // 0x374b54: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374B58u;
        goto label_374b58;
    }
    ctx->pc = 0x374B50u;
    SET_GPR_U32(ctx, 31, 0x374B58u);
    ctx->pc = 0x374B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B50u;
    // 0x374b54: 0x240b02d  daddu       $s6, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x374B50u, 0x374B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374B58u;
label_374b58:
    // 0x374b58: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x374b58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374b5c:
    // 0x374b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x374b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_374b60:
    // 0x374b60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x374b60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_374b64:
    // 0x374b64: 0xc115ce6  jal         func_457398
label_374b68:
    if (ctx->pc == 0x374B68u) {
        ctx->pc = 0x374B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B64u;
        // 0x374b68: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374B6Cu;
        goto label_374b6c;
    }
    ctx->pc = 0x374B64u;
    SET_GPR_U32(ctx, 31, 0x374B6Cu);
    ctx->pc = 0x374B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B64u;
    // 0x374b68: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x374B64u, 0x374B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374B6Cu;
label_374b6c:
    // 0x374b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x374b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374b70:
    // 0x374b70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374b74:
    // 0x374b74: 0xc115cd0  jal         func_457340
label_374b78:
    if (ctx->pc == 0x374B78u) {
        ctx->pc = 0x374B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B74u;
        // 0x374b78: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374B7Cu;
        goto label_374b7c;
    }
    ctx->pc = 0x374B74u;
    SET_GPR_U32(ctx, 31, 0x374B7Cu);
    ctx->pc = 0x374B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B74u;
    // 0x374b78: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x374B74u, 0x374B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374B7Cu;
label_374b7c:
    // 0x374b7c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x374b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_374b80:
    // 0x374b80: 0x246359d8  addiu       $v1, $v1, 0x59D8
    ctx->pc = 0x374b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23000));
label_374b84:
    // 0x374b84: 0xc117170  jal         func_45C5C0
label_374b88:
    if (ctx->pc == 0x374B88u) {
        ctx->pc = 0x374B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B84u;
        // 0x374b88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374B8Cu;
        goto label_374b8c;
    }
    ctx->pc = 0x374B84u;
    SET_GPR_U32(ctx, 31, 0x374B8Cu);
    ctx->pc = 0x374B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B84u;
    // 0x374b88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x374B84u, 0x374B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374B8Cu;
label_374b8c:
    // 0x374b8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_374b90:
    // 0x374b90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x374b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374b94:
    // 0x374b94: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x374b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_374b98:
    // 0x374b98: 0xc116ece  jal         func_45BB38
label_374b9c:
    if (ctx->pc == 0x374B9Cu) {
        ctx->pc = 0x374B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374B98u;
        // 0x374b9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BA0u;
        goto label_374ba0;
    }
    ctx->pc = 0x374B98u;
    SET_GPR_U32(ctx, 31, 0x374BA0u);
    ctx->pc = 0x374B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374B98u;
    // 0x374b9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x374B98u, 0x374BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374BA0u;
label_374ba0:
    // 0x374ba0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x374ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_374ba4:
    // 0x374ba4: 0xc117a4c  jal         func_45E930
label_374ba8:
    if (ctx->pc == 0x374BA8u) {
        ctx->pc = 0x374BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BA4u;
        // 0x374ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BACu;
        goto label_374bac;
    }
    ctx->pc = 0x374BA4u;
    SET_GPR_U32(ctx, 31, 0x374BACu);
    ctx->pc = 0x374BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374BA4u;
    // 0x374ba8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x374BA4u, 0x374BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374BACu;
label_374bac:
    // 0x374bac: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_374bb0:
    if (ctx->pc == 0x374BB0u) {
        ctx->pc = 0x374BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BACu;
        // 0x374bb0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BB4u;
        goto label_374bb4;
    }
    ctx->pc = 0x374BACu;
    {
        const bool branch_taken_0x374bac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x374BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BACu;
        // 0x374bb0: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374bac) {
            ctx->pc = 0x374BFCu;
            goto label_374bfc;
        }
    }
    ctx->pc = 0x374BB4u;
label_374bb4:
    // 0x374bb4: 0x26e40008  addiu       $a0, $s7, 0x8
    ctx->pc = 0x374bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
label_374bb8:
    // 0x374bb8: 0xc116efa  jal         func_45BBE8
label_374bbc:
    if (ctx->pc == 0x374BBCu) {
        ctx->pc = 0x374BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BB8u;
        // 0x374bbc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BC0u;
        goto label_374bc0;
    }
    ctx->pc = 0x374BB8u;
    SET_GPR_U32(ctx, 31, 0x374BC0u);
    ctx->pc = 0x374BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374BB8u;
    // 0x374bbc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x374BB8u, 0x374BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374BC0u;
label_374bc0:
    // 0x374bc0: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x374bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_374bc4:
    // 0x374bc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x374bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374bc8:
    // 0x374bc8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x374bc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374bcc:
    // 0x374bcc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x374bccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_374bd0:
    // 0x374bd0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x374bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_374bd4:
    // 0x374bd4: 0x40f809  jalr        $v0
label_374bd8:
    if (ctx->pc == 0x374BD8u) {
        ctx->pc = 0x374BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BD4u;
        // 0x374bd8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BDCu;
        goto label_374bdc;
    }
    ctx->pc = 0x374BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374BDCu);
        ctx->pc = 0x374BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BD4u;
        // 0x374bd8: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374BD4u, 0x374BDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374BDCu;
label_374bdc:
    // 0x374bdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_374be0:
    if (ctx->pc == 0x374BE0u) {
        ctx->pc = 0x374BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BDCu;
        // 0x374be0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BE4u;
        goto label_374be4;
    }
    ctx->pc = 0x374BDCu;
    {
        const bool branch_taken_0x374bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BDCu;
        // 0x374be0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374bdc) {
            ctx->pc = 0x374BECu;
            goto label_374bec;
        }
    }
    ctx->pc = 0x374BE4u;
label_374be4:
    // 0x374be4: 0xc116f22  jal         func_45BC88
label_374be8:
    if (ctx->pc == 0x374BE8u) {
        ctx->pc = 0x374BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BE4u;
        // 0x374be8: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BECu;
        goto label_374bec;
    }
    ctx->pc = 0x374BE4u;
    SET_GPR_U32(ctx, 31, 0x374BECu);
    ctx->pc = 0x374BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374BE4u;
    // 0x374be8: 0x27c40008  addiu       $a0, $fp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x374BE4u, 0x374BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374BECu;
label_374bec:
    // 0x374bec: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x374becu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_374bf0:
    // 0x374bf0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x374bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_374bf4:
    // 0x374bf4: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
label_374bf8:
    if (ctx->pc == 0x374BF8u) {
        ctx->pc = 0x374BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374BF4u;
        // 0x374bf8: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374BFCu;
        goto label_374bfc;
    }
    ctx->pc = 0x374BF4u;
    {
        const bool branch_taken_0x374bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x374bf4) {
            ctx->pc = 0x374BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374BF4u;
            // 0x374bf8: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_374bb8;
        }
    }
    ctx->pc = 0x374BFCu;
label_374bfc:
    // 0x374bfc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x374bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_374c00:
    // 0x374c00: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
label_374c04:
    if (ctx->pc == 0x374C04u) {
        ctx->pc = 0x374C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C00u;
        // 0x374c04: 0x27c20008  addiu       $v0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C08u;
        goto label_374c08;
    }
    ctx->pc = 0x374C00u;
    {
        const bool branch_taken_0x374c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C00u;
        // 0x374c04: 0x27c20008  addiu       $v0, $fp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374c00) {
            ctx->pc = 0x374D58u;
            goto label_374d58;
        }
    }
    ctx->pc = 0x374C08u;
label_374c08:
    // 0x374c08: 0x8c57000c  lw          $s7, 0xC($v0)
    ctx->pc = 0x374c08u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_374c0c:
    // 0x374c0c: 0x12e00052  beqz        $s7, . + 4 + (0x52 << 2)
label_374c10:
    if (ctx->pc == 0x374C10u) {
        ctx->pc = 0x374C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C0Cu;
        // 0x374c10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C14u;
        goto label_374c14;
    }
    ctx->pc = 0x374C0Cu;
    {
        const bool branch_taken_0x374c0c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x374C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C0Cu;
        // 0x374c10: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374c0c) {
            ctx->pc = 0x374D58u;
            goto label_374d58;
        }
    }
    ctx->pc = 0x374C14u;
label_374c14:
    // 0x374c14: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x374c14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_374c18:
    // 0x374c18: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x374c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_374c1c:
    // 0x374c1c: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x374c1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_374c20:
    // 0x374c20: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_374c24:
    if (ctx->pc == 0x374C24u) {
        ctx->pc = 0x374C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C20u;
        // 0x374c24: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C28u;
        goto label_374c28;
    }
    ctx->pc = 0x374C20u;
    {
        const bool branch_taken_0x374c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x374C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C20u;
        // 0x374c24: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374c20) {
            ctx->pc = 0x374D30u;
            goto label_374d30;
        }
    }
    ctx->pc = 0x374C28u;
label_374c28:
    // 0x374c28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x374c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_374c2c:
    // 0x374c2c: 0x0  nop
    ctx->pc = 0x374c2cu;
    // NOP
label_374c30:
    // 0x374c30: 0xc116efa  jal         func_45BBE8
label_374c34:
    if (ctx->pc == 0x374C34u) {
        ctx->pc = 0x374C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C30u;
        // 0x374c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C38u;
        goto label_374c38;
    }
    ctx->pc = 0x374C30u;
    SET_GPR_U32(ctx, 31, 0x374C38u);
    ctx->pc = 0x374C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C30u;
    // 0x374c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x374C30u, 0x374C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C38u;
label_374c38:
    // 0x374c38: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x374c38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_374c3c:
    // 0x374c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x374c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374c40:
    // 0x374c40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x374c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_374c44:
    // 0x374c44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x374c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374c48:
    // 0x374c48: 0xc115d5a  jal         func_457568
label_374c4c:
    if (ctx->pc == 0x374C4Cu) {
        ctx->pc = 0x374C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C48u;
        // 0x374c4c: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C50u;
        goto label_374c50;
    }
    ctx->pc = 0x374C48u;
    SET_GPR_U32(ctx, 31, 0x374C50u);
    ctx->pc = 0x374C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C48u;
    // 0x374c4c: 0x26560001  addiu       $s6, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x374C48u, 0x374C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C50u;
label_374c50:
    // 0x374c50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x374c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374c54:
    // 0x374c54: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x374c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_374c58:
    // 0x374c58: 0xc0dd230  jal         func_3748C0
label_374c5c:
    if (ctx->pc == 0x374C5Cu) {
        ctx->pc = 0x374C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C58u;
        // 0x374c5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C60u;
        goto label_374c60;
    }
    ctx->pc = 0x374C58u;
    SET_GPR_U32(ctx, 31, 0x374C60u);
    ctx->pc = 0x374C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C58u;
    // 0x374c5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3748C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3748C0u, 0x374C58u, 0x374C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C60u;
label_374c60:
    // 0x374c60: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_374c64:
    if (ctx->pc == 0x374C64u) {
        ctx->pc = 0x374C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C60u;
        // 0x374c64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C68u;
        goto label_374c68;
    }
    ctx->pc = 0x374C60u;
    {
        const bool branch_taken_0x374c60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x374C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C60u;
        // 0x374c64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374c60) {
            ctx->pc = 0x374D10u;
            goto label_374d10;
        }
    }
    ctx->pc = 0x374C68u;
label_374c68:
    // 0x374c68: 0x2632ffff  addiu       $s2, $s1, -0x1
    ctx->pc = 0x374c68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_374c6c:
    // 0x374c6c: 0x0  nop
    ctx->pc = 0x374c6cu;
    // NOP
label_374c70:
    // 0x374c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x374c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_374c74:
    // 0x374c74: 0xc116efa  jal         func_45BBE8
label_374c78:
    if (ctx->pc == 0x374C78u) {
        ctx->pc = 0x374C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C74u;
        // 0x374c78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C7Cu;
        goto label_374c7c;
    }
    ctx->pc = 0x374C74u;
    SET_GPR_U32(ctx, 31, 0x374C7Cu);
    ctx->pc = 0x374C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C74u;
    // 0x374c78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x374C74u, 0x374C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C7Cu;
label_374c7c:
    // 0x374c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x374c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374c80:
    // 0x374c80: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x374c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_374c84:
    // 0x374c84: 0xc115d5a  jal         func_457568
label_374c88:
    if (ctx->pc == 0x374C88u) {
        ctx->pc = 0x374C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C84u;
        // 0x374c88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C8Cu;
        goto label_374c8c;
    }
    ctx->pc = 0x374C84u;
    SET_GPR_U32(ctx, 31, 0x374C8Cu);
    ctx->pc = 0x374C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C84u;
    // 0x374c88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x374C84u, 0x374C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C8Cu;
label_374c8c:
    // 0x374c8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x374c8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374c90:
    // 0x374c90: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x374c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_374c94:
    // 0x374c94: 0xc0dd230  jal         func_3748C0
label_374c98:
    if (ctx->pc == 0x374C98u) {
        ctx->pc = 0x374C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374C94u;
        // 0x374c98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374C9Cu;
        goto label_374c9c;
    }
    ctx->pc = 0x374C94u;
    SET_GPR_U32(ctx, 31, 0x374C9Cu);
    ctx->pc = 0x374C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374C94u;
    // 0x374c98: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3748C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3748C0u, 0x374C94u, 0x374C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374C9Cu;
label_374c9c:
    // 0x374c9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x374c9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374ca0:
    // 0x374ca0: 0x263102b  sltu        $v0, $s3, $v1
    ctx->pc = 0x374ca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_374ca4:
    // 0x374ca4: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_374ca8:
    if (ctx->pc == 0x374CA8u) {
        ctx->pc = 0x374CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CA4u;
        // 0x374ca8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CACu;
        goto label_374cac;
    }
    ctx->pc = 0x374CA4u;
    {
        const bool branch_taken_0x374ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x374CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CA4u;
        // 0x374ca8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374ca4) {
            ctx->pc = 0x374CF8u;
            goto label_374cf8;
        }
    }
    ctx->pc = 0x374CACu;
label_374cac:
    // 0x374cac: 0x14730018  bne         $v1, $s3, . + 4 + (0x18 << 2)
label_374cb0:
    if (ctx->pc == 0x374CB0u) {
        ctx->pc = 0x374CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CACu;
        // 0x374cb0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CB4u;
        goto label_374cb4;
    }
    ctx->pc = 0x374CACu;
    {
        const bool branch_taken_0x374cac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x374CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CACu;
        // 0x374cb0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374cac) {
            ctx->pc = 0x374D10u;
            goto label_374d10;
        }
    }
    ctx->pc = 0x374CB4u;
label_374cb4:
    // 0x374cb4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x374cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_374cb8:
    // 0x374cb8: 0x84650010  lh          $a1, 0x10($v1)
    ctx->pc = 0x374cb8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_374cbc:
    // 0x374cbc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x374cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_374cc0:
    // 0x374cc0: 0x40f809  jalr        $v0
label_374cc4:
    if (ctx->pc == 0x374CC4u) {
        ctx->pc = 0x374CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CC0u;
        // 0x374cc4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CC8u;
        goto label_374cc8;
    }
    ctx->pc = 0x374CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374CC8u);
        ctx->pc = 0x374CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CC0u;
        // 0x374cc4: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374CC0u, 0x374CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374CC8u;
label_374cc8:
    // 0x374cc8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x374cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_374ccc:
    // 0x374ccc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x374cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_374cd0:
    // 0x374cd0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x374cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_374cd4:
    // 0x374cd4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x374cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_374cd8:
    // 0x374cd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x374cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_374cdc:
    // 0x374cdc: 0x40f809  jalr        $v0
label_374ce0:
    if (ctx->pc == 0x374CE0u) {
        ctx->pc = 0x374CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CDCu;
        // 0x374ce0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CE4u;
        goto label_374ce4;
    }
    ctx->pc = 0x374CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x374CE4u);
        ctx->pc = 0x374CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CDCu;
        // 0x374ce0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374CDCu, 0x374CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x374CE4u;
label_374ce4:
    // 0x374ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x374ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_374ce8:
    // 0x374ce8: 0xc1eba04  jal         func_7AE810
label_374cec:
    if (ctx->pc == 0x374CECu) {
        ctx->pc = 0x374CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CE8u;
        // 0x374cec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CF0u;
        goto label_374cf0;
    }
    ctx->pc = 0x374CE8u;
    SET_GPR_U32(ctx, 31, 0x374CF0u);
    ctx->pc = 0x374CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374CE8u;
    // 0x374cec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x374CE8u, 0x374CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374CF0u;
label_374cf0:
    // 0x374cf0: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
label_374cf4:
    if (ctx->pc == 0x374CF4u) {
        ctx->pc = 0x374CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CF0u;
        // 0x374cf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374CF8u;
        goto label_374cf8;
    }
    ctx->pc = 0x374CF0u;
    {
        const bool branch_taken_0x374cf0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x374CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374CF0u;
        // 0x374cf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374cf0) {
            ctx->pc = 0x374D10u;
            goto label_374d10;
        }
    }
    ctx->pc = 0x374CF8u;
label_374cf8:
    // 0x374cf8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x374cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_374cfc:
    // 0x374cfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x374cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_374d00:
    // 0x374d00: 0xc116f02  jal         func_45BC08
label_374d04:
    if (ctx->pc == 0x374D04u) {
        ctx->pc = 0x374D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D00u;
        // 0x374d04: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D08u;
        goto label_374d08;
    }
    ctx->pc = 0x374D00u;
    SET_GPR_U32(ctx, 31, 0x374D08u);
    ctx->pc = 0x374D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374D00u;
    // 0x374d04: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC08u, 0x374D00u, 0x374D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374D08u;
label_374d08:
    // 0x374d08: 0x1620ffd9  bnez        $s1, . + 4 + (-0x27 << 2)
label_374d0c:
    if (ctx->pc == 0x374D0Cu) {
        ctx->pc = 0x374D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D08u;
        // 0x374d0c: 0x2632ffff  addiu       $s2, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D10u;
        goto label_374d10;
    }
    ctx->pc = 0x374D08u;
    {
        const bool branch_taken_0x374d08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x374D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D08u;
        // 0x374d0c: 0x2632ffff  addiu       $s2, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374d08) {
            ctx->pc = 0x374C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_374c70;
        }
    }
    ctx->pc = 0x374D10u;
label_374d10:
    // 0x374d10: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x374d10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_374d14:
    // 0x374d14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x374d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_374d18:
    // 0x374d18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x374d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_374d1c:
    // 0x374d1c: 0xc116f02  jal         func_45BC08
label_374d20:
    if (ctx->pc == 0x374D20u) {
        ctx->pc = 0x374D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D1Cu;
        // 0x374d20: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D24u;
        goto label_374d24;
    }
    ctx->pc = 0x374D1Cu;
    SET_GPR_U32(ctx, 31, 0x374D24u);
    ctx->pc = 0x374D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374D1Cu;
    // 0x374d20: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC08u, 0x374D1Cu, 0x374D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374D24u;
label_374d24:
    // 0x374d24: 0x257102b  sltu        $v0, $s2, $s7
    ctx->pc = 0x374d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_374d28:
    // 0x374d28: 0x1440ffc1  bnez        $v0, . + 4 + (-0x3F << 2)
label_374d2c:
    if (ctx->pc == 0x374D2Cu) {
        ctx->pc = 0x374D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D28u;
        // 0x374d2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D30u;
        goto label_374d30;
    }
    ctx->pc = 0x374D28u;
    {
        const bool branch_taken_0x374d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x374D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D28u;
        // 0x374d2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374d28) {
            ctx->pc = 0x374C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_374c30;
        }
    }
    ctx->pc = 0x374D30u;
label_374d30:
    // 0x374d30: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x374d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_374d34:
    // 0x374d34: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_374d38:
    if (ctx->pc == 0x374D38u) {
        ctx->pc = 0x374D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D34u;
        // 0x374d38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D3Cu;
        goto label_374d3c;
    }
    ctx->pc = 0x374D34u;
    {
        const bool branch_taken_0x374d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x374d34) {
            ctx->pc = 0x374D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x374D34u;
            // 0x374d38: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x374D48u;
            goto label_374d48;
        }
    }
    ctx->pc = 0x374D3Cu;
label_374d3c:
    // 0x374d3c: 0xc115d3c  jal         func_4574F0
label_374d40:
    if (ctx->pc == 0x374D40u) {
        ctx->pc = 0x374D44u;
        goto label_374d44;
    }
    ctx->pc = 0x374D3Cu;
    SET_GPR_U32(ctx, 31, 0x374D44u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x374D3Cu, 0x374D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374D44u;
label_374d44:
    // 0x374d44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x374d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_374d48:
    // 0x374d48: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_374d4c:
    if (ctx->pc == 0x374D4Cu) {
        ctx->pc = 0x374D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D48u;
        // 0x374d4c: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D50u;
        goto label_374d50;
    }
    ctx->pc = 0x374D48u;
    {
        const bool branch_taken_0x374d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x374D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D48u;
        // 0x374d4c: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374d48) {
            ctx->pc = 0x374D5Cu;
            goto label_374d5c;
        }
    }
    ctx->pc = 0x374D50u;
label_374d50:
    // 0x374d50: 0xc115d3c  jal         func_4574F0
label_374d54:
    if (ctx->pc == 0x374D54u) {
        ctx->pc = 0x374D58u;
        goto label_374d58;
    }
    ctx->pc = 0x374D50u;
    SET_GPR_U32(ctx, 31, 0x374D58u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x374D50u, 0x374D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374D58u;
label_374d58:
    // 0x374d58: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x374d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_374d5c:
    // 0x374d5c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x374d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_374d60:
    // 0x374d60: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x374d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_374d64:
    // 0x374d64: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x374d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_374d68:
    // 0x374d68: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x374d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_374d6c:
    // 0x374d6c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x374d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_374d70:
    // 0x374d70: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x374d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_374d74:
    // 0x374d74: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x374d74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_374d78:
    // 0x374d78: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x374d78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_374d7c:
    // 0x374d7c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x374d7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_374d80:
    // 0x374d80: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x374d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_374d84:
    // 0x374d84: 0x3e00008  jr          $ra
label_374d88:
    if (ctx->pc == 0x374D88u) {
        ctx->pc = 0x374D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D84u;
        // 0x374d88: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x374D8Cu;
        goto label_374d8c;
    }
    ctx->pc = 0x374D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374D84u;
        // 0x374d88: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374D8Cu;
label_374d8c:
    // 0x374d8c: 0x0  nop
    ctx->pc = 0x374d8cu;
    // NOP
}
