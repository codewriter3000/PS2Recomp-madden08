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

// Function: sub_00370B00
// Address: 0x370b00 - 0x370c40
void sub_00370B00_0x370b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00370B00_0x370b00");
#endif

    switch (ctx->pc) {
        case 0x370b00u: goto label_370b00;
        case 0x370b04u: goto label_370b04;
        case 0x370b08u: goto label_370b08;
        case 0x370b0cu: goto label_370b0c;
        case 0x370b10u: goto label_370b10;
        case 0x370b14u: goto label_370b14;
        case 0x370b18u: goto label_370b18;
        case 0x370b1cu: goto label_370b1c;
        case 0x370b20u: goto label_370b20;
        case 0x370b24u: goto label_370b24;
        case 0x370b28u: goto label_370b28;
        case 0x370b2cu: goto label_370b2c;
        case 0x370b30u: goto label_370b30;
        case 0x370b34u: goto label_370b34;
        case 0x370b38u: goto label_370b38;
        case 0x370b3cu: goto label_370b3c;
        case 0x370b40u: goto label_370b40;
        case 0x370b44u: goto label_370b44;
        case 0x370b48u: goto label_370b48;
        case 0x370b4cu: goto label_370b4c;
        case 0x370b50u: goto label_370b50;
        case 0x370b54u: goto label_370b54;
        case 0x370b58u: goto label_370b58;
        case 0x370b5cu: goto label_370b5c;
        case 0x370b60u: goto label_370b60;
        case 0x370b64u: goto label_370b64;
        case 0x370b68u: goto label_370b68;
        case 0x370b6cu: goto label_370b6c;
        case 0x370b70u: goto label_370b70;
        case 0x370b74u: goto label_370b74;
        case 0x370b78u: goto label_370b78;
        case 0x370b7cu: goto label_370b7c;
        case 0x370b80u: goto label_370b80;
        case 0x370b84u: goto label_370b84;
        case 0x370b88u: goto label_370b88;
        case 0x370b8cu: goto label_370b8c;
        case 0x370b90u: goto label_370b90;
        case 0x370b94u: goto label_370b94;
        case 0x370b98u: goto label_370b98;
        case 0x370b9cu: goto label_370b9c;
        case 0x370ba0u: goto label_370ba0;
        case 0x370ba4u: goto label_370ba4;
        case 0x370ba8u: goto label_370ba8;
        case 0x370bacu: goto label_370bac;
        case 0x370bb0u: goto label_370bb0;
        case 0x370bb4u: goto label_370bb4;
        case 0x370bb8u: goto label_370bb8;
        case 0x370bbcu: goto label_370bbc;
        case 0x370bc0u: goto label_370bc0;
        case 0x370bc4u: goto label_370bc4;
        case 0x370bc8u: goto label_370bc8;
        case 0x370bccu: goto label_370bcc;
        case 0x370bd0u: goto label_370bd0;
        case 0x370bd4u: goto label_370bd4;
        case 0x370bd8u: goto label_370bd8;
        case 0x370bdcu: goto label_370bdc;
        case 0x370be0u: goto label_370be0;
        case 0x370be4u: goto label_370be4;
        case 0x370be8u: goto label_370be8;
        case 0x370becu: goto label_370bec;
        case 0x370bf0u: goto label_370bf0;
        case 0x370bf4u: goto label_370bf4;
        case 0x370bf8u: goto label_370bf8;
        case 0x370bfcu: goto label_370bfc;
        case 0x370c00u: goto label_370c00;
        case 0x370c04u: goto label_370c04;
        case 0x370c08u: goto label_370c08;
        case 0x370c0cu: goto label_370c0c;
        case 0x370c10u: goto label_370c10;
        case 0x370c14u: goto label_370c14;
        case 0x370c18u: goto label_370c18;
        case 0x370c1cu: goto label_370c1c;
        case 0x370c20u: goto label_370c20;
        case 0x370c24u: goto label_370c24;
        case 0x370c28u: goto label_370c28;
        case 0x370c2cu: goto label_370c2c;
        case 0x370c30u: goto label_370c30;
        case 0x370c34u: goto label_370c34;
        case 0x370c38u: goto label_370c38;
        case 0x370c3cu: goto label_370c3c;
        default: break;
    }

    ctx->pc = 0x370b00u;

label_370b00:
    // 0x370b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x370b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_370b04:
    // 0x370b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x370b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_370b08:
    // 0x370b08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x370b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_370b0c:
    // 0x370b0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_370b10:
    // 0x370b10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_370b14:
    // 0x370b14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x370b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_370b18:
    // 0x370b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370b1c:
    // 0x370b1c: 0xc0dcb9e  jal         func_372E78
label_370b20:
    if (ctx->pc == 0x370B20u) {
        ctx->pc = 0x370B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B1Cu;
        // 0x370b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370B24u;
        goto label_370b24;
    }
    ctx->pc = 0x370B1Cu;
    SET_GPR_U32(ctx, 31, 0x370B24u);
    ctx->pc = 0x370B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370B1Cu;
    // 0x370b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x370B1Cu, 0x370B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370B24u;
label_370b24:
    // 0x370b24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370b24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_370b28:
    // 0x370b28: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_370b2c:
    // 0x370b2c: 0x2463bce0  addiu       $v1, $v1, -0x4320
    ctx->pc = 0x370b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950112));
label_370b30:
    // 0x370b30: 0x2442bd10  addiu       $v0, $v0, -0x42F0
    ctx->pc = 0x370b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950160));
label_370b34:
    // 0x370b34: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x370b34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_370b38:
    // 0x370b38: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x370b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_370b3c:
    // 0x370b3c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x370b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_370b40:
    // 0x370b40: 0xae32002c  sw          $s2, 0x2C($s1)
    ctx->pc = 0x370b40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 18));
label_370b44:
    // 0x370b44: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x370b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_370b48:
    // 0x370b48: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x370b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_370b4c:
    // 0x370b4c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x370b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_370b50:
    // 0x370b50: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x370b50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_370b54:
    // 0x370b54: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x370b54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_370b58:
    // 0x370b58: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x370b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_370b5c:
    // 0x370b5c: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x370b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_370b60:
    // 0x370b60: 0x40f809  jalr        $v0
label_370b64:
    if (ctx->pc == 0x370B64u) {
        ctx->pc = 0x370B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B60u;
        // 0x370b64: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370B68u;
        goto label_370b68;
    }
    ctx->pc = 0x370B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x370B68u);
        ctx->pc = 0x370B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B60u;
        // 0x370b64: 0x8cd200ac  lw          $s2, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370B60u, 0x370B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370B68u;
label_370b68:
    // 0x370b68: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x370b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_370b6c:
    // 0x370b6c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x370b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_370b70:
    // 0x370b70: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x370b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_370b74:
    // 0x370b74: 0xa0f809  jalr        $a1
label_370b78:
    if (ctx->pc == 0x370B78u) {
        ctx->pc = 0x370B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B74u;
        // 0x370b78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370B7Cu;
        goto label_370b7c;
    }
    ctx->pc = 0x370B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x370B7Cu);
        ctx->pc = 0x370B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B74u;
        // 0x370b78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370B74u, 0x370B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370B7Cu;
label_370b7c:
    // 0x370b7c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x370b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_370b80:
    // 0x370b80: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x370b80u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370b84:
    // 0x370b84: 0x26100bc8  addiu       $s0, $s0, 0xBC8
    ctx->pc = 0x370b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3016));
label_370b88:
    // 0x370b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x370b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_370b8c:
    // 0x370b8c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x370b8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370b90:
    // 0x370b90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370b90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370b94:
    // 0x370b94: 0xc0fa876  jal         func_3EA1D8
label_370b98:
    if (ctx->pc == 0x370B98u) {
        ctx->pc = 0x370B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370B94u;
        // 0x370b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370B9Cu;
        goto label_370b9c;
    }
    ctx->pc = 0x370B94u;
    SET_GPR_U32(ctx, 31, 0x370B9Cu);
    ctx->pc = 0x370B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370B94u;
    // 0x370b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA1D8u, 0x370B94u, 0x370B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370B9Cu;
label_370b9c:
    // 0x370b9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x370b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_370ba0:
    // 0x370ba0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x370ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_370ba4:
    // 0x370ba4: 0xc0dcc2e  jal         func_3730B8
label_370ba8:
    if (ctx->pc == 0x370BA8u) {
        ctx->pc = 0x370BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BA4u;
        // 0x370ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BACu;
        goto label_370bac;
    }
    ctx->pc = 0x370BA4u;
    SET_GPR_U32(ctx, 31, 0x370BACu);
    ctx->pc = 0x370BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370BA4u;
    // 0x370ba8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730B8u, 0x370BA4u, 0x370BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370BACu;
label_370bac:
    // 0x370bac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x370bacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_370bb0:
    // 0x370bb0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x370bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_370bb4:
    // 0x370bb4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x370bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370bb8:
    // 0x370bb8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x370bb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370bbc:
    // 0x370bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370bc0:
    // 0x370bc0: 0x3e00008  jr          $ra
label_370bc4:
    if (ctx->pc == 0x370BC4u) {
        ctx->pc = 0x370BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BC0u;
        // 0x370bc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BC8u;
        goto label_370bc8;
    }
    ctx->pc = 0x370BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BC0u;
        // 0x370bc4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370BC8u;
label_370bc8:
    // 0x370bc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x370bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_370bcc:
    // 0x370bcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x370bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_370bd0:
    // 0x370bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_370bd4:
    // 0x370bd4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x370bd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_370bd8:
    // 0x370bd8: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x370bd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_370bdc:
    // 0x370bdc: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
label_370be0:
    if (ctx->pc == 0x370BE0u) {
        ctx->pc = 0x370BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BDCu;
        // 0x370be0: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BE4u;
        goto label_370be4;
    }
    ctx->pc = 0x370BDCu;
    {
        const bool branch_taken_0x370bdc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x370BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BDCu;
        // 0x370be0: 0x2402ff95  addiu       $v0, $zero, -0x6B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967189));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370bdc) {
            ctx->pc = 0x370C2Cu;
            goto label_370c2c;
        }
    }
    ctx->pc = 0x370BE4u;
label_370be4:
    // 0x370be4: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_370be8:
    if (ctx->pc == 0x370BE8u) {
        ctx->pc = 0x370BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BE4u;
        // 0x370be8: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BECu;
        goto label_370bec;
    }
    ctx->pc = 0x370BE4u;
    {
        const bool branch_taken_0x370be4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x370BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BE4u;
        // 0x370be8: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370be4) {
            ctx->pc = 0x370BFCu;
            goto label_370bfc;
        }
    }
    ctx->pc = 0x370BECu;
label_370bec:
    // 0x370bec: 0x14c0000a  bnez        $a2, . + 4 + (0xA << 2)
label_370bf0:
    if (ctx->pc == 0x370BF0u) {
        ctx->pc = 0x370BF4u;
        goto label_370bf4;
    }
    ctx->pc = 0x370BECu;
    {
        const bool branch_taken_0x370bec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x370bec) {
            ctx->pc = 0x370C18u;
            goto label_370c18;
        }
    }
    ctx->pc = 0x370BF4u;
label_370bf4:
    // 0x370bf4: 0x10000002  b           . + 4 + (0x2 << 2)
label_370bf8:
    if (ctx->pc == 0x370BF8u) {
        ctx->pc = 0x370BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BF4u;
        // 0x370bf8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370BFCu;
        goto label_370bfc;
    }
    ctx->pc = 0x370BF4u;
    {
        const bool branch_taken_0x370bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370BF4u;
        // 0x370bf8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370bf4) {
            ctx->pc = 0x370C00u;
            goto label_370c00;
        }
    }
    ctx->pc = 0x370BFCu;
label_370bfc:
    // 0x370bfc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x370bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_370c00:
    // 0x370c00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370c04:
    // 0x370c04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370c04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370c08:
    // 0x370c08: 0x60f809  jalr        $v1
label_370c0c:
    if (ctx->pc == 0x370C0Cu) {
        ctx->pc = 0x370C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C08u;
        // 0x370c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C10u;
        goto label_370c10;
    }
    ctx->pc = 0x370C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370C10u);
        ctx->pc = 0x370C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C08u;
        // 0x370c0c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C08u, 0x370C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370C10u;
label_370c10:
    // 0x370c10: 0x10000007  b           . + 4 + (0x7 << 2)
label_370c14:
    if (ctx->pc == 0x370C14u) {
        ctx->pc = 0x370C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C10u;
        // 0x370c14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C18u;
        goto label_370c18;
    }
    ctx->pc = 0x370C10u;
    {
        const bool branch_taken_0x370c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x370C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C10u;
        // 0x370c14: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370c10) {
            ctx->pc = 0x370C30u;
            goto label_370c30;
        }
    }
    ctx->pc = 0x370C18u;
label_370c18:
    // 0x370c18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_370c1c:
    // 0x370c1c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x370c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_370c20:
    // 0x370c20: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x370c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_370c24:
    // 0x370c24: 0x60f809  jalr        $v1
label_370c28:
    if (ctx->pc == 0x370C28u) {
        ctx->pc = 0x370C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C24u;
        // 0x370c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C2Cu;
        goto label_370c2c;
    }
    ctx->pc = 0x370C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x370C2Cu);
        ctx->pc = 0x370C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C24u;
        // 0x370c28: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C24u, 0x370C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x370C2Cu;
label_370c2c:
    // 0x370c2c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x370c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_370c30:
    // 0x370c30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x370c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_370c34:
    // 0x370c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_370c38:
    // 0x370c38: 0x3e00008  jr          $ra
label_370c3c:
    if (ctx->pc == 0x370C3Cu) {
        ctx->pc = 0x370C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C38u;
        // 0x370c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x370C40u;
        goto label_fallthrough_0x370c38;
    }
    ctx->pc = 0x370C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370C38u;
        // 0x370c3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x370c38:
    ctx->pc = 0x370C40u;
}
