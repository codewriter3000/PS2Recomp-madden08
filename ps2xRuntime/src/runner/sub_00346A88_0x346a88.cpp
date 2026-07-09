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

// Function: sub_00346A88
// Address: 0x346a88 - 0x346be8
void sub_00346A88_0x346a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00346A88_0x346a88");
#endif

    switch (ctx->pc) {
        case 0x346a88u: goto label_346a88;
        case 0x346a8cu: goto label_346a8c;
        case 0x346a90u: goto label_346a90;
        case 0x346a94u: goto label_346a94;
        case 0x346a98u: goto label_346a98;
        case 0x346a9cu: goto label_346a9c;
        case 0x346aa0u: goto label_346aa0;
        case 0x346aa4u: goto label_346aa4;
        case 0x346aa8u: goto label_346aa8;
        case 0x346aacu: goto label_346aac;
        case 0x346ab0u: goto label_346ab0;
        case 0x346ab4u: goto label_346ab4;
        case 0x346ab8u: goto label_346ab8;
        case 0x346abcu: goto label_346abc;
        case 0x346ac0u: goto label_346ac0;
        case 0x346ac4u: goto label_346ac4;
        case 0x346ac8u: goto label_346ac8;
        case 0x346accu: goto label_346acc;
        case 0x346ad0u: goto label_346ad0;
        case 0x346ad4u: goto label_346ad4;
        case 0x346ad8u: goto label_346ad8;
        case 0x346adcu: goto label_346adc;
        case 0x346ae0u: goto label_346ae0;
        case 0x346ae4u: goto label_346ae4;
        case 0x346ae8u: goto label_346ae8;
        case 0x346aecu: goto label_346aec;
        case 0x346af0u: goto label_346af0;
        case 0x346af4u: goto label_346af4;
        case 0x346af8u: goto label_346af8;
        case 0x346afcu: goto label_346afc;
        case 0x346b00u: goto label_346b00;
        case 0x346b04u: goto label_346b04;
        case 0x346b08u: goto label_346b08;
        case 0x346b0cu: goto label_346b0c;
        case 0x346b10u: goto label_346b10;
        case 0x346b14u: goto label_346b14;
        case 0x346b18u: goto label_346b18;
        case 0x346b1cu: goto label_346b1c;
        case 0x346b20u: goto label_346b20;
        case 0x346b24u: goto label_346b24;
        case 0x346b28u: goto label_346b28;
        case 0x346b2cu: goto label_346b2c;
        case 0x346b30u: goto label_346b30;
        case 0x346b34u: goto label_346b34;
        case 0x346b38u: goto label_346b38;
        case 0x346b3cu: goto label_346b3c;
        case 0x346b40u: goto label_346b40;
        case 0x346b44u: goto label_346b44;
        case 0x346b48u: goto label_346b48;
        case 0x346b4cu: goto label_346b4c;
        case 0x346b50u: goto label_346b50;
        case 0x346b54u: goto label_346b54;
        case 0x346b58u: goto label_346b58;
        case 0x346b5cu: goto label_346b5c;
        case 0x346b60u: goto label_346b60;
        case 0x346b64u: goto label_346b64;
        case 0x346b68u: goto label_346b68;
        case 0x346b6cu: goto label_346b6c;
        case 0x346b70u: goto label_346b70;
        case 0x346b74u: goto label_346b74;
        case 0x346b78u: goto label_346b78;
        case 0x346b7cu: goto label_346b7c;
        case 0x346b80u: goto label_346b80;
        case 0x346b84u: goto label_346b84;
        case 0x346b88u: goto label_346b88;
        case 0x346b8cu: goto label_346b8c;
        case 0x346b90u: goto label_346b90;
        case 0x346b94u: goto label_346b94;
        case 0x346b98u: goto label_346b98;
        case 0x346b9cu: goto label_346b9c;
        case 0x346ba0u: goto label_346ba0;
        case 0x346ba4u: goto label_346ba4;
        case 0x346ba8u: goto label_346ba8;
        case 0x346bacu: goto label_346bac;
        case 0x346bb0u: goto label_346bb0;
        case 0x346bb4u: goto label_346bb4;
        case 0x346bb8u: goto label_346bb8;
        case 0x346bbcu: goto label_346bbc;
        case 0x346bc0u: goto label_346bc0;
        case 0x346bc4u: goto label_346bc4;
        case 0x346bc8u: goto label_346bc8;
        case 0x346bccu: goto label_346bcc;
        case 0x346bd0u: goto label_346bd0;
        case 0x346bd4u: goto label_346bd4;
        case 0x346bd8u: goto label_346bd8;
        case 0x346bdcu: goto label_346bdc;
        case 0x346be0u: goto label_346be0;
        case 0x346be4u: goto label_346be4;
        default: break;
    }

    ctx->pc = 0x346a88u;

label_346a88:
    // 0x346a88: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x346a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_346a8c:
    // 0x346a8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x346a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_346a90:
    // 0x346a90: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x346a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_346a94:
    // 0x346a94: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x346a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_346a98:
    // 0x346a98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x346a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_346a9c:
    // 0x346a9c: 0x8c433720  lw          $v1, 0x3720($v0)
    ctx->pc = 0x346a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14112)));
label_346aa0:
    // 0x346aa0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x346aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_346aa4:
    // 0x346aa4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x346aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_346aa8:
    // 0x346aa8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x346aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_346aac:
    // 0x346aac: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x346aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_346ab0:
    // 0x346ab0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x346ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_346ab4:
    // 0x346ab4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x346ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_346ab8:
    // 0x346ab8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x346ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_346abc:
    // 0x346abc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x346abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_346ac0:
    // 0x346ac0: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
label_346ac4:
    if (ctx->pc == 0x346AC4u) {
        ctx->pc = 0x346AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346AC0u;
        // 0x346ac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346AC8u;
        goto label_346ac8;
    }
    ctx->pc = 0x346AC0u;
    {
        const bool branch_taken_0x346ac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x346AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346AC0u;
        // 0x346ac4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346ac0) {
            ctx->pc = 0x346BB0u;
            goto label_346bb0;
        }
    }
    ctx->pc = 0x346AC8u;
label_346ac8:
    // 0x346ac8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346acc:
    // 0x346acc: 0x3c140098  lui         $s4, 0x98
    ctx->pc = 0x346accu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)152 << 16));
label_346ad0:
    // 0x346ad0: 0x2451b310  addiu       $s1, $v0, -0x4CF0
    ctx->pc = 0x346ad0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
label_346ad4:
    // 0x346ad4: 0xc0d159e  jal         func_345678
label_346ad8:
    if (ctx->pc == 0x346AD8u) {
        ctx->pc = 0x346AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346AD4u;
        // 0x346ad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346ADCu;
        goto label_346adc;
    }
    ctx->pc = 0x346AD4u;
    SET_GPR_U32(ctx, 31, 0x346ADCu);
    ctx->pc = 0x346AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346AD4u;
    // 0x346ad8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346AD4u, 0x346ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346ADCu;
label_346adc:
    // 0x346adc: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x346adcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
label_346ae0:
    // 0x346ae0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_346ae4:
    // 0x346ae4: 0x8cc2b2fc  lw          $v0, -0x4D04($a2)
    ctx->pc = 0x346ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294947580)));
label_346ae8:
    // 0x346ae8: 0x3c070098  lui         $a3, 0x98
    ctx->pc = 0x346ae8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)152 << 16));
label_346aec:
    // 0x346aec: 0x8ce5b418  lw          $a1, -0x4BE8($a3)
    ctx->pc = 0x346aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294947864)));
label_346af0:
    // 0x346af0: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x346af0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_346af4:
    // 0x346af4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x346af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_346af8:
    // 0x346af8: 0x8c83b41c  lw          $v1, -0x4BE4($a0)
    ctx->pc = 0x346af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947868)));
label_346afc:
    // 0x346afc: 0x10a3001c  beq         $a1, $v1, . + 4 + (0x1C << 2)
label_346b00:
    if (ctx->pc == 0x346B00u) {
        ctx->pc = 0x346B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346AFCu;
        // 0x346b00: 0xacc2b2fc  sw          $v0, -0x4D04($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294947580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B04u;
        goto label_346b04;
    }
    ctx->pc = 0x346AFCu;
    {
        const bool branch_taken_0x346afc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x346B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346AFCu;
        // 0x346b00: 0xacc2b2fc  sw          $v0, -0x4D04($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4294947580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346afc) {
            ctx->pc = 0x346B70u;
            goto label_346b70;
        }
    }
    ctx->pc = 0x346B04u;
label_346b04:
    // 0x346b04: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346b08:
    // 0x346b08: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x346b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_346b0c:
    // 0x346b0c: 0x2457b318  addiu       $s7, $v0, -0x4CE8
    ctx->pc = 0x346b0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947608));
label_346b10:
    // 0x346b10: 0x2476b398  addiu       $s6, $v1, -0x4C68
    ctx->pc = 0x346b10u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947736));
label_346b14:
    // 0x346b14: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x346b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_346b18:
    // 0x346b18: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x346b18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_346b1c:
    // 0x346b1c: 0x0  nop
    ctx->pc = 0x346b1cu;
    // NOP
label_346b20:
    // 0x346b20: 0x8e42b418  lw          $v0, -0x4BE8($s2)
    ctx->pc = 0x346b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294947864)));
label_346b24:
    // 0x346b24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x346b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_346b28:
    // 0x346b28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x346b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_346b2c:
    // 0x346b2c: 0x561821  addu        $v1, $v0, $s6
    ctx->pc = 0x346b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_346b30:
    // 0x346b30: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x346b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_346b34:
    // 0x346b34: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x346b34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_346b38:
    // 0x346b38: 0xc0d15a6  jal         func_345698
label_346b3c:
    if (ctx->pc == 0x346B3Cu) {
        ctx->pc = 0x346B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B38u;
        // 0x346b3c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B40u;
        goto label_346b40;
    }
    ctx->pc = 0x346B38u;
    SET_GPR_U32(ctx, 31, 0x346B40u);
    ctx->pc = 0x346B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B38u;
    // 0x346b3c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346B38u, 0x346B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B40u;
label_346b40:
    // 0x346b40: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x346b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_346b44:
    // 0x346b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x346b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_346b48:
    // 0x346b48: 0x40f809  jalr        $v0
label_346b4c:
    if (ctx->pc == 0x346B4Cu) {
        ctx->pc = 0x346B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B48u;
        // 0x346b4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B50u;
        goto label_346b50;
    }
    ctx->pc = 0x346B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x346B50u);
        ctx->pc = 0x346B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B48u;
        // 0x346b4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346B48u, 0x346B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x346B50u;
label_346b50:
    // 0x346b50: 0xc0d159e  jal         func_345678
label_346b54:
    if (ctx->pc == 0x346B54u) {
        ctx->pc = 0x346B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B50u;
        // 0x346b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B58u;
        goto label_346b58;
    }
    ctx->pc = 0x346B50u;
    SET_GPR_U32(ctx, 31, 0x346B58u);
    ctx->pc = 0x346B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B50u;
    // 0x346b54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346B50u, 0x346B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B58u;
label_346b58:
    // 0x346b58: 0x8e42b418  lw          $v0, -0x4BE8($s2)
    ctx->pc = 0x346b58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294947864)));
label_346b5c:
    // 0x346b5c: 0x8fc3b41c  lw          $v1, -0x4BE4($fp)
    ctx->pc = 0x346b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4294947868)));
label_346b60:
    // 0x346b60: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x346b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_346b64:
    // 0x346b64: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x346b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
label_346b68:
    // 0x346b68: 0x1443ffed  bne         $v0, $v1, . + 4 + (-0x13 << 2)
label_346b6c:
    if (ctx->pc == 0x346B6Cu) {
        ctx->pc = 0x346B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B68u;
        // 0x346b6c: 0xae42b418  sw          $v0, -0x4BE8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294947864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B70u;
        goto label_346b70;
    }
    ctx->pc = 0x346B68u;
    {
        const bool branch_taken_0x346b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x346B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B68u;
        // 0x346b6c: 0xae42b418  sw          $v0, -0x4BE8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294947864), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346b68) {
            ctx->pc = 0x346B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_346b20;
        }
    }
    ctx->pc = 0x346B70u;
label_346b70:
    // 0x346b70: 0x8e82b2f8  lw          $v0, -0x4D08($s4)
    ctx->pc = 0x346b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294947576)));
label_346b74:
    // 0x346b74: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
label_346b78:
    if (ctx->pc == 0x346B78u) {
        ctx->pc = 0x346B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B74u;
        // 0x346b78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B7Cu;
        goto label_346b7c;
    }
    ctx->pc = 0x346B74u;
    {
        const bool branch_taken_0x346b74 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x346B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B74u;
        // 0x346b78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346b74) {
            ctx->pc = 0x346BA4u;
            goto label_346ba4;
        }
    }
    ctx->pc = 0x346B7Cu;
label_346b7c:
    // 0x346b7c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346b80:
    // 0x346b80: 0x2451b308  addiu       $s1, $v0, -0x4CF8
    ctx->pc = 0x346b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
label_346b84:
    // 0x346b84: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x346b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_346b88:
    // 0x346b88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x346b88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_346b8c:
    // 0x346b8c: 0xc0d1a50  jal         func_346940
label_346b90:
    if (ctx->pc == 0x346B90u) {
        ctx->pc = 0x346B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B8Cu;
        // 0x346b90: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346B94u;
        goto label_346b94;
    }
    ctx->pc = 0x346B8Cu;
    SET_GPR_U32(ctx, 31, 0x346B94u);
    ctx->pc = 0x346B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346B8Cu;
    // 0x346b90: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x346940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x346940u, 0x346B8Cu, 0x346B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346B94u;
label_346b94:
    // 0x346b94: 0x8e82b2f8  lw          $v0, -0x4D08($s4)
    ctx->pc = 0x346b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294947576)));
label_346b98:
    // 0x346b98: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x346b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_346b9c:
    // 0x346b9c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_346ba0:
    if (ctx->pc == 0x346BA0u) {
        ctx->pc = 0x346BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346B9Cu;
        // 0x346ba0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346BA4u;
        goto label_346ba4;
    }
    ctx->pc = 0x346B9Cu;
    {
        const bool branch_taken_0x346b9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x346b9c) {
            ctx->pc = 0x346BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x346B9Cu;
            // 0x346ba0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x346B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_346b88;
        }
    }
    ctx->pc = 0x346BA4u;
label_346ba4:
    // 0x346ba4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x346ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_346ba8:
    // 0x346ba8: 0xc0d15a6  jal         func_345698
label_346bac:
    if (ctx->pc == 0x346BACu) {
        ctx->pc = 0x346BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346BA8u;
        // 0x346bac: 0x2444b310  addiu       $a0, $v0, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346BB0u;
        goto label_346bb0;
    }
    ctx->pc = 0x346BA8u;
    SET_GPR_U32(ctx, 31, 0x346BB0u);
    ctx->pc = 0x346BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346BA8u;
    // 0x346bac: 0x2444b310  addiu       $a0, $v0, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346BA8u, 0x346BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346BB0u;
label_346bb0:
    // 0x346bb0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x346bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_346bb4:
    // 0x346bb4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x346bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_346bb8:
    // 0x346bb8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x346bb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_346bbc:
    // 0x346bbc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x346bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_346bc0:
    // 0x346bc0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x346bc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_346bc4:
    // 0x346bc4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x346bc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_346bc8:
    // 0x346bc8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x346bc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_346bcc:
    // 0x346bcc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x346bccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_346bd0:
    // 0x346bd0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x346bd0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_346bd4:
    // 0x346bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_346bd8:
    // 0x346bd8: 0x3e00008  jr          $ra
label_346bdc:
    if (ctx->pc == 0x346BDCu) {
        ctx->pc = 0x346BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346BD8u;
        // 0x346bdc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346BE0u;
        goto label_346be0;
    }
    ctx->pc = 0x346BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346BD8u;
        // 0x346bdc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346BE0u;
label_346be0:
    // 0x346be0: 0x8c6200c8  lw          $v0, 0xC8($v1)
    ctx->pc = 0x346be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 200)));
label_346be4:
    // 0x346be4: 0x0  nop
    ctx->pc = 0x346be4u;
    // NOP
}
