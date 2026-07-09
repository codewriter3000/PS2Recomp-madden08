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

// Function: FUN_00304a50
// Address: 0x304a50 - 0x304cc0
void FUN_00304a50_0x304a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00304a50_0x304a50");
#endif

    switch (ctx->pc) {
        case 0x304a50u: goto label_304a50;
        case 0x304a54u: goto label_304a54;
        case 0x304a58u: goto label_304a58;
        case 0x304a5cu: goto label_304a5c;
        case 0x304a60u: goto label_304a60;
        case 0x304a64u: goto label_304a64;
        case 0x304a68u: goto label_304a68;
        case 0x304a6cu: goto label_304a6c;
        case 0x304a70u: goto label_304a70;
        case 0x304a74u: goto label_304a74;
        case 0x304a78u: goto label_304a78;
        case 0x304a7cu: goto label_304a7c;
        case 0x304a80u: goto label_304a80;
        case 0x304a84u: goto label_304a84;
        case 0x304a88u: goto label_304a88;
        case 0x304a8cu: goto label_304a8c;
        case 0x304a90u: goto label_304a90;
        case 0x304a94u: goto label_304a94;
        case 0x304a98u: goto label_304a98;
        case 0x304a9cu: goto label_304a9c;
        case 0x304aa0u: goto label_304aa0;
        case 0x304aa4u: goto label_304aa4;
        case 0x304aa8u: goto label_304aa8;
        case 0x304aacu: goto label_304aac;
        case 0x304ab0u: goto label_304ab0;
        case 0x304ab4u: goto label_304ab4;
        case 0x304ab8u: goto label_304ab8;
        case 0x304abcu: goto label_304abc;
        case 0x304ac0u: goto label_304ac0;
        case 0x304ac4u: goto label_304ac4;
        case 0x304ac8u: goto label_304ac8;
        case 0x304accu: goto label_304acc;
        case 0x304ad0u: goto label_304ad0;
        case 0x304ad4u: goto label_304ad4;
        case 0x304ad8u: goto label_304ad8;
        case 0x304adcu: goto label_304adc;
        case 0x304ae0u: goto label_304ae0;
        case 0x304ae4u: goto label_304ae4;
        case 0x304ae8u: goto label_304ae8;
        case 0x304aecu: goto label_304aec;
        case 0x304af0u: goto label_304af0;
        case 0x304af4u: goto label_304af4;
        case 0x304af8u: goto label_304af8;
        case 0x304afcu: goto label_304afc;
        case 0x304b00u: goto label_304b00;
        case 0x304b04u: goto label_304b04;
        case 0x304b08u: goto label_304b08;
        case 0x304b0cu: goto label_304b0c;
        case 0x304b10u: goto label_304b10;
        case 0x304b14u: goto label_304b14;
        case 0x304b18u: goto label_304b18;
        case 0x304b1cu: goto label_304b1c;
        case 0x304b20u: goto label_304b20;
        case 0x304b24u: goto label_304b24;
        case 0x304b28u: goto label_304b28;
        case 0x304b2cu: goto label_304b2c;
        case 0x304b30u: goto label_304b30;
        case 0x304b34u: goto label_304b34;
        case 0x304b38u: goto label_304b38;
        case 0x304b3cu: goto label_304b3c;
        case 0x304b40u: goto label_304b40;
        case 0x304b44u: goto label_304b44;
        case 0x304b48u: goto label_304b48;
        case 0x304b4cu: goto label_304b4c;
        case 0x304b50u: goto label_304b50;
        case 0x304b54u: goto label_304b54;
        case 0x304b58u: goto label_304b58;
        case 0x304b5cu: goto label_304b5c;
        case 0x304b60u: goto label_304b60;
        case 0x304b64u: goto label_304b64;
        case 0x304b68u: goto label_304b68;
        case 0x304b6cu: goto label_304b6c;
        case 0x304b70u: goto label_304b70;
        case 0x304b74u: goto label_304b74;
        case 0x304b78u: goto label_304b78;
        case 0x304b7cu: goto label_304b7c;
        case 0x304b80u: goto label_304b80;
        case 0x304b84u: goto label_304b84;
        case 0x304b88u: goto label_304b88;
        case 0x304b8cu: goto label_304b8c;
        case 0x304b90u: goto label_304b90;
        case 0x304b94u: goto label_304b94;
        case 0x304b98u: goto label_304b98;
        case 0x304b9cu: goto label_304b9c;
        case 0x304ba0u: goto label_304ba0;
        case 0x304ba4u: goto label_304ba4;
        case 0x304ba8u: goto label_304ba8;
        case 0x304bacu: goto label_304bac;
        case 0x304bb0u: goto label_304bb0;
        case 0x304bb4u: goto label_304bb4;
        case 0x304bb8u: goto label_304bb8;
        case 0x304bbcu: goto label_304bbc;
        case 0x304bc0u: goto label_304bc0;
        case 0x304bc4u: goto label_304bc4;
        case 0x304bc8u: goto label_304bc8;
        case 0x304bccu: goto label_304bcc;
        case 0x304bd0u: goto label_304bd0;
        case 0x304bd4u: goto label_304bd4;
        case 0x304bd8u: goto label_304bd8;
        case 0x304bdcu: goto label_304bdc;
        case 0x304be0u: goto label_304be0;
        case 0x304be4u: goto label_304be4;
        case 0x304be8u: goto label_304be8;
        case 0x304becu: goto label_304bec;
        case 0x304bf0u: goto label_304bf0;
        case 0x304bf4u: goto label_304bf4;
        case 0x304bf8u: goto label_304bf8;
        case 0x304bfcu: goto label_304bfc;
        case 0x304c00u: goto label_304c00;
        case 0x304c04u: goto label_304c04;
        case 0x304c08u: goto label_304c08;
        case 0x304c0cu: goto label_304c0c;
        case 0x304c10u: goto label_304c10;
        case 0x304c14u: goto label_304c14;
        case 0x304c18u: goto label_304c18;
        case 0x304c1cu: goto label_304c1c;
        case 0x304c20u: goto label_304c20;
        case 0x304c24u: goto label_304c24;
        case 0x304c28u: goto label_304c28;
        case 0x304c2cu: goto label_304c2c;
        case 0x304c30u: goto label_304c30;
        case 0x304c34u: goto label_304c34;
        case 0x304c38u: goto label_304c38;
        case 0x304c3cu: goto label_304c3c;
        case 0x304c40u: goto label_304c40;
        case 0x304c44u: goto label_304c44;
        case 0x304c48u: goto label_304c48;
        case 0x304c4cu: goto label_304c4c;
        case 0x304c50u: goto label_304c50;
        case 0x304c54u: goto label_304c54;
        case 0x304c58u: goto label_304c58;
        case 0x304c5cu: goto label_304c5c;
        case 0x304c60u: goto label_304c60;
        case 0x304c64u: goto label_304c64;
        case 0x304c68u: goto label_304c68;
        case 0x304c6cu: goto label_304c6c;
        case 0x304c70u: goto label_304c70;
        case 0x304c74u: goto label_304c74;
        case 0x304c78u: goto label_304c78;
        case 0x304c7cu: goto label_304c7c;
        case 0x304c80u: goto label_304c80;
        case 0x304c84u: goto label_304c84;
        case 0x304c88u: goto label_304c88;
        case 0x304c8cu: goto label_304c8c;
        case 0x304c90u: goto label_304c90;
        case 0x304c94u: goto label_304c94;
        case 0x304c98u: goto label_304c98;
        case 0x304c9cu: goto label_304c9c;
        case 0x304ca0u: goto label_304ca0;
        case 0x304ca4u: goto label_304ca4;
        case 0x304ca8u: goto label_304ca8;
        case 0x304cacu: goto label_304cac;
        case 0x304cb0u: goto label_304cb0;
        case 0x304cb4u: goto label_304cb4;
        case 0x304cb8u: goto label_304cb8;
        case 0x304cbcu: goto label_304cbc;
        default: break;
    }

    ctx->pc = 0x304a50u;

label_304a50:
    // 0x304a50: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x304a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_304a54:
    // 0x304a54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x304a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_304a58:
    // 0x304a58: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x304a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_304a5c:
    // 0x304a5c: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x304a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_304a60:
    // 0x304a60: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x304a60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_304a64:
    // 0x304a64: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x304a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_304a68:
    // 0x304a68: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x304a68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_304a6c:
    // 0x304a6c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x304a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_304a70:
    // 0x304a70: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x304a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_304a74:
    // 0x304a74: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x304a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
label_304a78:
    // 0x304a78: 0xdc431640  ld          $v1, 0x1640($v0)
    ctx->pc = 0x304a78u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 5696)));
label_304a7c:
    // 0x304a7c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x304a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_304a80:
    // 0x304a80: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x304a80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_304a84:
    // 0x304a84: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x304a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_304a88:
    // 0x304a88: 0x8c500050  lw          $s0, 0x50($v0)
    ctx->pc = 0x304a88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
label_304a8c:
    // 0x304a8c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_304a90:
    if (ctx->pc == 0x304A90u) {
        ctx->pc = 0x304A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A8Cu;
        // 0x304a90: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304A94u;
        goto label_304a94;
    }
    ctx->pc = 0x304A8Cu;
    {
        const bool branch_taken_0x304a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x304A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A8Cu;
        // 0x304a90: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a8c) {
            ctx->pc = 0x304AA0u;
            goto label_304aa0;
        }
    }
    ctx->pc = 0x304A94u;
label_304a94:
    // 0x304a94: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x304a94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_304a98:
    // 0x304a98: 0x10000003  b           . + 4 + (0x3 << 2)
label_304a9c:
    if (ctx->pc == 0x304A9Cu) {
        ctx->pc = 0x304A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A98u;
        // 0x304a9c: 0x24534878  addiu       $s3, $v0, 0x4878 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AA0u;
        goto label_304aa0;
    }
    ctx->pc = 0x304A98u;
    {
        const bool branch_taken_0x304a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304A98u;
        // 0x304a9c: 0x24534878  addiu       $s3, $v0, 0x4878 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304a98) {
            ctx->pc = 0x304AA8u;
            goto label_304aa8;
        }
    }
    ctx->pc = 0x304AA0u;
label_304aa0:
    // 0x304aa0: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x304aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_304aa4:
    // 0x304aa4: 0x245347b8  addiu       $s3, $v0, 0x47B8
    ctx->pc = 0x304aa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 18360));
label_304aa8:
    // 0x304aa8: 0x12000063  beqz        $s0, . + 4 + (0x63 << 2)
label_304aac:
    if (ctx->pc == 0x304AACu) {
        ctx->pc = 0x304AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AA8u;
        // 0x304aac: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AB0u;
        goto label_304ab0;
    }
    ctx->pc = 0x304AA8u;
    {
        const bool branch_taken_0x304aa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x304AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AA8u;
        // 0x304aac: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304aa8) {
            ctx->pc = 0x304C38u;
            goto label_304c38;
        }
    }
    ctx->pc = 0x304AB0u;
label_304ab0:
    // 0x304ab0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x304ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_304ab4:
    // 0x304ab4: 0x0  nop
    ctx->pc = 0x304ab4u;
    // NOP
label_304ab8:
    // 0x304ab8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x304ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_304abc:
    // 0x304abc: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_304ac0:
    if (ctx->pc == 0x304AC0u) {
        ctx->pc = 0x304AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304ABCu;
        // 0x304ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AC4u;
        goto label_304ac4;
    }
    ctx->pc = 0x304ABCu;
    {
        const bool branch_taken_0x304abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304ABCu;
        // 0x304ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304abc) {
            ctx->pc = 0x304C28u;
            goto label_304c28;
        }
    }
    ctx->pc = 0x304AC4u;
label_304ac4:
    // 0x304ac4: 0xc0ca38c  jal         func_328E30
label_304ac8:
    if (ctx->pc == 0x304AC8u) {
        ctx->pc = 0x304AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AC4u;
        // 0x304ac8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304ACCu;
        goto label_304acc;
    }
    ctx->pc = 0x304AC4u;
    SET_GPR_U32(ctx, 31, 0x304ACCu);
    ctx->pc = 0x304AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304AC4u;
    // 0x304ac8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304AC4u, 0x304ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304ACCu;
label_304acc:
    // 0x304acc: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x304accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_304ad0:
    // 0x304ad0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_304ad4:
    if (ctx->pc == 0x304AD4u) {
        ctx->pc = 0x304AD8u;
        goto label_304ad8;
    }
    ctx->pc = 0x304AD0u;
    {
        const bool branch_taken_0x304ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x304ad0) {
            ctx->pc = 0x304AE4u;
            goto label_304ae4;
        }
    }
    ctx->pc = 0x304AD8u;
label_304ad8:
    // 0x304ad8: 0xc0ca3f4  jal         func_328FD0
label_304adc:
    if (ctx->pc == 0x304ADCu) {
        ctx->pc = 0x304ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AD8u;
        // 0x304adc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AE0u;
        goto label_304ae0;
    }
    ctx->pc = 0x304AD8u;
    SET_GPR_U32(ctx, 31, 0x304AE0u);
    ctx->pc = 0x304ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304AD8u;
    // 0x304adc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304AD8u, 0x304AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304AE0u;
label_304ae0:
    // 0x304ae0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x304ae0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_304ae4:
    // 0x304ae4: 0x56200051  bnel        $s1, $zero, . + 4 + (0x51 << 2)
label_304ae8:
    if (ctx->pc == 0x304AE8u) {
        ctx->pc = 0x304AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AE4u;
        // 0x304ae8: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AECu;
        goto label_304aec;
    }
    ctx->pc = 0x304AE4u;
    {
        const bool branch_taken_0x304ae4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304ae4) {
            ctx->pc = 0x304AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304AE4u;
            // 0x304ae8: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304C2Cu;
            goto label_304c2c;
        }
    }
    ctx->pc = 0x304AECu;
label_304aec:
    // 0x304aec: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x304aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_304af0:
    // 0x304af0: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x304af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_304af4:
    // 0x304af4: 0x4c00030  bltz        $a2, . + 4 + (0x30 << 2)
label_304af8:
    if (ctx->pc == 0x304AF8u) {
        ctx->pc = 0x304AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AF4u;
        // 0x304af8: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304AFCu;
        goto label_304afc;
    }
    ctx->pc = 0x304AF4u;
    {
        const bool branch_taken_0x304af4 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x304AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304AF4u;
        // 0x304af8: 0x8fa80080  lw          $t0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304af4) {
            ctx->pc = 0x304BB8u;
            goto label_304bb8;
        }
    }
    ctx->pc = 0x304AFCu;
label_304afc:
    // 0x304afc: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x304afcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_304b00:
    // 0x304b00: 0x19000015  blez        $t0, . + 4 + (0x15 << 2)
label_304b04:
    if (ctx->pc == 0x304B04u) {
        ctx->pc = 0x304B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B00u;
        // 0x304b04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B08u;
        goto label_304b08;
    }
    ctx->pc = 0x304B00u;
    {
        const bool branch_taken_0x304b00 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x304B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B00u;
        // 0x304b04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304b00) {
            ctx->pc = 0x304B58u;
            goto label_304b58;
        }
    }
    ctx->pc = 0x304B08u;
label_304b08:
    // 0x304b08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x304b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_304b0c:
    // 0x304b0c: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x304b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_304b10:
    // 0x304b10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x304b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_304b14:
    // 0x304b14: 0x66182a  slt         $v1, $v1, $a2
    ctx->pc = 0x304b14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_304b18:
    // 0x304b18: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
label_304b1c:
    if (ctx->pc == 0x304B1Cu) {
        ctx->pc = 0x304B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B18u;
        // 0x304b1c: 0x8d250080  lw          $a1, 0x80($t1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B20u;
        goto label_304b20;
    }
    ctx->pc = 0x304B18u;
    {
        const bool branch_taken_0x304b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x304b18) {
            ctx->pc = 0x304B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304B18u;
            // 0x304b1c: 0x8d250080  lw          $a1, 0x80($t1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304B5Cu;
            goto label_304b5c;
        }
    }
    ctx->pc = 0x304B20u;
label_304b20:
    // 0x304b20: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x304b20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_304b24:
    // 0x304b24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x304b24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_304b28:
    // 0x304b28: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x304b28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_304b2c:
    // 0x304b2c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x304b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_304b30:
    // 0x304b30: 0xea102a  slt         $v0, $a3, $t2
    ctx->pc = 0x304b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
label_304b34:
    // 0x304b34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_304b38:
    if (ctx->pc == 0x304B38u) {
        ctx->pc = 0x304B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B34u;
        // 0x304b38: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B3Cu;
        goto label_304b3c;
    }
    ctx->pc = 0x304B34u;
    {
        const bool branch_taken_0x304b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B34u;
        // 0x304b38: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304b34) {
            ctx->pc = 0x304B58u;
            goto label_304b58;
        }
    }
    ctx->pc = 0x304B3Cu;
label_304b3c:
    // 0x304b3c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x304b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_304b40:
    // 0x304b40: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x304b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_304b44:
    // 0x304b44: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x304b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_304b48:
    // 0x304b48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x304b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_304b4c:
    // 0x304b4c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x304b4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_304b50:
    // 0x304b50: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
label_304b54:
    if (ctx->pc == 0x304B54u) {
        ctx->pc = 0x304B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B50u;
        // 0x304b54: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B58u;
        goto label_304b58;
    }
    ctx->pc = 0x304B50u;
    {
        const bool branch_taken_0x304b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x304b50) {
            ctx->pc = 0x304B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304B50u;
            // 0x304b54: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304b30;
        }
    }
    ctx->pc = 0x304B58u;
label_304b58:
    // 0x304b58: 0x8d250080  lw          $a1, 0x80($t1)
    ctx->pc = 0x304b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 128)));
label_304b5c:
    // 0x304b5c: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x304b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_304b60:
    // 0x304b60: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_304b64:
    if (ctx->pc == 0x304B64u) {
        ctx->pc = 0x304B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B60u;
        // 0x304b64: 0x73080  sll         $a2, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B68u;
        goto label_304b68;
    }
    ctx->pc = 0x304B60u;
    {
        const bool branch_taken_0x304b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B60u;
        // 0x304b64: 0x73080  sll         $a2, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304b60) {
            ctx->pc = 0x304B8Cu;
            goto label_304b8c;
        }
    }
    ctx->pc = 0x304B68u;
label_304b68:
    // 0x304b68: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x304b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_304b6c:
    // 0x304b6c: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x304b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_304b70:
    // 0x304b70: 0x8c82fffc  lw          $v0, -0x4($a0)
    ctx->pc = 0x304b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_304b74:
    // 0x304b74: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x304b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_304b78:
    // 0x304b78: 0xe5182a  slt         $v1, $a3, $a1
    ctx->pc = 0x304b78u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_304b7c:
    // 0x304b7c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x304b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_304b80:
    // 0x304b80: 0x0  nop
    ctx->pc = 0x304b80u;
    // NOP
label_304b84:
    // 0x304b84: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
label_304b88:
    if (ctx->pc == 0x304B88u) {
        ctx->pc = 0x304B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B84u;
        // 0x304b88: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304B8Cu;
        goto label_304b8c;
    }
    ctx->pc = 0x304B84u;
    {
        const bool branch_taken_0x304b84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x304B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304B84u;
        // 0x304b88: 0x2484fffc  addiu       $a0, $a0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304b84) {
            ctx->pc = 0x304B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304b70;
        }
    }
    ctx->pc = 0x304B8Cu;
label_304b8c:
    // 0x304b8c: 0x1261021  addu        $v0, $t1, $a2
    ctx->pc = 0x304b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
label_304b90:
    // 0x304b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304b94:
    // 0x304b94: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x304b94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_304b98:
    // 0x304b98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x304b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304b9c:
    // 0x304b9c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x304b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304ba0:
    // 0x304ba0: 0x8d220080  lw          $v0, 0x80($t1)
    ctx->pc = 0x304ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 128)));
label_304ba4:
    // 0x304ba4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x304ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_304ba8:
    // 0x304ba8: 0x260f809  jalr        $s3
label_304bac:
    if (ctx->pc == 0x304BACu) {
        ctx->pc = 0x304BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BA8u;
        // 0x304bac: 0xad220080  sw          $v0, 0x80($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BB0u;
        goto label_304bb0;
    }
    ctx->pc = 0x304BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x304BB0u);
        ctx->pc = 0x304BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BA8u;
        // 0x304bac: 0xad220080  sw          $v0, 0x80($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304BA8u, 0x304BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304BB0u;
label_304bb0:
    // 0x304bb0: 0x1000001e  b           . + 4 + (0x1E << 2)
label_304bb4:
    if (ctx->pc == 0x304BB4u) {
        ctx->pc = 0x304BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BB0u;
        // 0x304bb4: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BB8u;
        goto label_304bb8;
    }
    ctx->pc = 0x304BB0u;
    {
        const bool branch_taken_0x304bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BB0u;
        // 0x304bb4: 0x8e100050  lw          $s0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304bb0) {
            ctx->pc = 0x304C2Cu;
            goto label_304c2c;
        }
    }
    ctx->pc = 0x304BB8u;
label_304bb8:
    // 0x304bb8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x304bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_304bbc:
    // 0x304bbc: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
label_304bc0:
    if (ctx->pc == 0x304BC0u) {
        ctx->pc = 0x304BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BBCu;
        // 0x304bc0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BC4u;
        goto label_304bc4;
    }
    ctx->pc = 0x304BBCu;
    {
        const bool branch_taken_0x304bbc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x304BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BBCu;
        // 0x304bc0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304bbc) {
            ctx->pc = 0x304C18u;
            goto label_304c18;
        }
    }
    ctx->pc = 0x304BC4u;
label_304bc4:
    // 0x304bc4: 0x1000000a  b           . + 4 + (0xA << 2)
label_304bc8:
    if (ctx->pc == 0x304BC8u) {
        ctx->pc = 0x304BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BC4u;
        // 0x304bc8: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BCCu;
        goto label_304bcc;
    }
    ctx->pc = 0x304BC4u;
    {
        const bool branch_taken_0x304bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x304BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BC4u;
        // 0x304bc8: 0x8e040054  lw          $a0, 0x54($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304bc4) {
            ctx->pc = 0x304BF0u;
            goto label_304bf0;
        }
    }
    ctx->pc = 0x304BCCu;
label_304bcc:
    // 0x304bcc: 0x0  nop
    ctx->pc = 0x304bccu;
    // NOP
label_304bd0:
    // 0x304bd0: 0x260f809  jalr        $s3
label_304bd4:
    if (ctx->pc == 0x304BD4u) {
        ctx->pc = 0x304BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BD0u;
        // 0x304bd4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BD8u;
        goto label_304bd8;
    }
    ctx->pc = 0x304BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x304BD8u);
        ctx->pc = 0x304BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BD0u;
        // 0x304bd4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304BD0u, 0x304BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304BD8u;
label_304bd8:
    // 0x304bd8: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x304bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_304bdc:
    // 0x304bdc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x304bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_304be0:
    // 0x304be0: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_304be4:
    if (ctx->pc == 0x304BE4u) {
        ctx->pc = 0x304BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BE0u;
        // 0x304be4: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304BE8u;
        goto label_304be8;
    }
    ctx->pc = 0x304BE0u;
    {
        const bool branch_taken_0x304be0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x304BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304BE0u;
        // 0x304be4: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304be0) {
            ctx->pc = 0x304C18u;
            goto label_304c18;
        }
    }
    ctx->pc = 0x304BE8u;
label_304be8:
    // 0x304be8: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x304be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_304bec:
    // 0x304bec: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x304becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_304bf0:
    // 0x304bf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x304bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_304bf4:
    // 0x304bf4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x304bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
label_304bf8:
    // 0x304bf8: 0x423c0  sll         $a0, $a0, 15
    ctx->pc = 0x304bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 15));
label_304bfc:
    // 0x304bfc: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x304bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_304c00:
    // 0x304c00: 0x423c3  sra         $a0, $a0, 15
    ctx->pc = 0x304c00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 15));
label_304c04:
    // 0x304c04: 0x8ca30048  lw          $v1, 0x48($a1)
    ctx->pc = 0x304c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
label_304c08:
    // 0x304c08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x304c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_304c0c:
    // 0x304c0c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x304c0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_304c10:
    // 0x304c10: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_304c14:
    if (ctx->pc == 0x304C14u) {
        ctx->pc = 0x304C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C10u;
        // 0x304c14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C18u;
        goto label_304c18;
    }
    ctx->pc = 0x304C10u;
    {
        const bool branch_taken_0x304c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x304C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C10u;
        // 0x304c14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c10) {
            ctx->pc = 0x304BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304bd0;
        }
    }
    ctx->pc = 0x304C18u;
label_304c18:
    // 0x304c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304c1c:
    // 0x304c1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x304c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304c20:
    // 0x304c20: 0x260f809  jalr        $s3
label_304c24:
    if (ctx->pc == 0x304C24u) {
        ctx->pc = 0x304C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C20u;
        // 0x304c24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C28u;
        goto label_304c28;
    }
    ctx->pc = 0x304C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x304C28u);
        ctx->pc = 0x304C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C20u;
        // 0x304c24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304C20u, 0x304C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304C28u;
label_304c28:
    // 0x304c28: 0x8e100050  lw          $s0, 0x50($s0)
    ctx->pc = 0x304c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_304c2c:
    // 0x304c2c: 0x5600ffa2  bnel        $s0, $zero, . + 4 + (-0x5E << 2)
label_304c30:
    if (ctx->pc == 0x304C30u) {
        ctx->pc = 0x304C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C2Cu;
        // 0x304c30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C34u;
        goto label_304c34;
    }
    ctx->pc = 0x304C2Cu;
    {
        const bool branch_taken_0x304c2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x304c2c) {
            ctx->pc = 0x304C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304C2Cu;
            // 0x304c30: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304ab8;
        }
    }
    ctx->pc = 0x304C34u;
label_304c34:
    // 0x304c34: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x304c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_304c38:
    // 0x304c38: 0x18400019  blez        $v0, . + 4 + (0x19 << 2)
label_304c3c:
    if (ctx->pc == 0x304C3Cu) {
        ctx->pc = 0x304C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C38u;
        // 0x304c3c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C40u;
        goto label_304c40;
    }
    ctx->pc = 0x304C38u;
    {
        const bool branch_taken_0x304c38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x304C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C38u;
        // 0x304c3c: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c38) {
            ctx->pc = 0x304CA0u;
            goto label_304ca0;
        }
    }
    ctx->pc = 0x304C40u;
label_304c40:
    // 0x304c40: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x304c40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_304c44:
    // 0x304c44: 0x0  nop
    ctx->pc = 0x304c44u;
    // NOP
label_304c48:
    // 0x304c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x304c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_304c4c:
    // 0x304c4c: 0x260f809  jalr        $s3
label_304c50:
    if (ctx->pc == 0x304C50u) {
        ctx->pc = 0x304C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C4Cu;
        // 0x304c50: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C54u;
        goto label_304c54;
    }
    ctx->pc = 0x304C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x304C54u);
        ctx->pc = 0x304C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C4Cu;
        // 0x304c50: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304C4Cu, 0x304C54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x304C54u;
label_304c54:
    // 0x304c54: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x304c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_304c58:
    // 0x304c58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304c5c:
    // 0x304c5c: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
label_304c60:
    if (ctx->pc == 0x304C60u) {
        ctx->pc = 0x304C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C5Cu;
        // 0x304c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C64u;
        goto label_304c64;
    }
    ctx->pc = 0x304C5Cu;
    {
        const bool branch_taken_0x304c5c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x304C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C5Cu;
        // 0x304c60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c5c) {
            ctx->pc = 0x304C88u;
            goto label_304c88;
        }
    }
    ctx->pc = 0x304C64u;
label_304c64:
    // 0x304c64: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x304c64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304c68:
    // 0x304c68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x304c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_304c6c:
    // 0x304c6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x304c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_304c70:
    // 0x304c70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x304c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_304c74:
    // 0x304c74: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x304c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_304c78:
    // 0x304c78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304c7c:
    // 0x304c7c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x304c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_304c80:
    // 0x304c80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_304c84:
    if (ctx->pc == 0x304C84u) {
        ctx->pc = 0x304C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C80u;
        // 0x304c84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304C88u;
        goto label_304c88;
    }
    ctx->pc = 0x304C80u;
    {
        const bool branch_taken_0x304c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x304C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C80u;
        // 0x304c84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c80) {
            ctx->pc = 0x304C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304c68;
        }
    }
    ctx->pc = 0x304C88u;
label_304c88:
    // 0x304c88: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x304c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_304c8c:
    // 0x304c8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x304c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_304c90:
    // 0x304c90: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x304c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
label_304c94:
    // 0x304c94: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x304c94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_304c98:
    // 0x304c98: 0x1c60ffeb  bgtz        $v1, . + 4 + (-0x15 << 2)
label_304c9c:
    if (ctx->pc == 0x304C9Cu) {
        ctx->pc = 0x304C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C98u;
        // 0x304c9c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304CA0u;
        goto label_304ca0;
    }
    ctx->pc = 0x304C98u;
    {
        const bool branch_taken_0x304c98 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x304C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304C98u;
        // 0x304c9c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304c98) {
            ctx->pc = 0x304C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_304c48;
        }
    }
    ctx->pc = 0x304CA0u;
label_304ca0:
    // 0x304ca0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x304ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_304ca4:
    // 0x304ca4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x304ca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_304ca8:
    // 0x304ca8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x304ca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_304cac:
    // 0x304cac: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x304cacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_304cb0:
    // 0x304cb0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x304cb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_304cb4:
    // 0x304cb4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x304cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_304cb8:
    // 0x304cb8: 0x3e00008  jr          $ra
label_304cbc:
    if (ctx->pc == 0x304CBCu) {
        ctx->pc = 0x304CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304CB8u;
        // 0x304cbc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304CC0u;
        goto label_fallthrough_0x304cb8;
    }
    ctx->pc = 0x304CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x304CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304CB8u;
        // 0x304cbc: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x304cb8:
    ctx->pc = 0x304CC0u;
}
