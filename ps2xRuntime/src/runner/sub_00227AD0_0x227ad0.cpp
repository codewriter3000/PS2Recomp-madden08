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

// Function: sub_00227AD0
// Address: 0x227ad0 - 0x227cf8
void sub_00227AD0_0x227ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00227AD0_0x227ad0");
#endif

    switch (ctx->pc) {
        case 0x227b20u: goto label_227b20;
        case 0x227b38u: goto label_227b38;
        case 0x227b4cu: goto label_227b4c;
        case 0x227b70u: goto label_227b70;
        case 0x227b90u: goto label_227b90;
        case 0x227bc0u: goto label_227bc0;
        case 0x227bd4u: goto label_227bd4;
        case 0x227becu: goto label_227bec;
        case 0x227c04u: goto label_227c04;
        case 0x227c1cu: goto label_227c1c;
        case 0x227c34u: goto label_227c34;
        case 0x227c6cu: goto label_227c6c;
        case 0x227c98u: goto label_227c98;
        case 0x227cacu: goto label_227cac;
        case 0x227cc0u: goto label_227cc0;
        case 0x227cc8u: goto label_227cc8;
        default: break;
    }

    ctx->pc = 0x227ad0u;

    // 0x227ad0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x227ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x227ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227ad8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x227ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x227adc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x227adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ae0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x227ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x227ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227ae8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x227ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x227aec: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x227aecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x227af0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x227af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x227af4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x227af4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x227af8: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x227af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x227afc: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x227afcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x227b00: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x227b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x227b04: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x227b04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b08: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x227b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x227b0c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x227b0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b10: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x227b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x227b14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x227b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227B18u;
    SET_GPR_U32(ctx, 31, 0x227B20u);
    ctx->pc = 0x227B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B18u;
    // 0x227b1c: 0xa3a20030  sb          $v0, 0x30($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227B18u, 0x227B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B20u;
label_227b20:
    // 0x227b20: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x227b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x227b24: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x227b24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x227b28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x227b28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x227b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b30: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x227B30u;
    SET_GPR_U32(ctx, 31, 0x227B38u);
    ctx->pc = 0x227B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B30u;
    // 0x227b34: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x227B30u, 0x227B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B38u;
label_227b38:
    // 0x227b38: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x227b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x227b3c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x227b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x227b40: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x227b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x227b44: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x227B44u;
    SET_GPR_U32(ctx, 31, 0x227B4Cu);
    ctx->pc = 0x227B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B44u;
    // 0x227b48: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x227B44u, 0x227B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B4Cu;
label_227b4c:
    // 0x227b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b50: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227B50u;
    {
        const bool branch_taken_0x227b50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B50u;
        // 0x227b54: 0x93a30030  lbu         $v1, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b50) {
            ctx->pc = 0x227B9Cu;
            goto label_227b9c;
        }
    }
    ctx->pc = 0x227B58u;
    // 0x227b58: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x227b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x227b5c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227b60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b64: 0x24a55588  addiu       $a1, $a1, 0x5588
    ctx->pc = 0x227b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21896));
    // 0x227b68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227B68u;
    SET_GPR_U32(ctx, 31, 0x227B70u);
    ctx->pc = 0x227B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B68u;
    // 0x227b6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227B68u, 0x227B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B70u;
label_227b70:
    // 0x227b70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b74: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x227B74u;
    {
        const bool branch_taken_0x227b74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227B74u;
        // 0x227b78: 0x97b20020  lhu         $s2, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227b74) {
            ctx->pc = 0x227B98u;
            goto label_227b98;
        }
    }
    ctx->pc = 0x227B7Cu;
    // 0x227b7c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227b80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x227b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227b84: 0x24a555b8  addiu       $a1, $a1, 0x55B8
    ctx->pc = 0x227b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21944));
    // 0x227b88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227B88u;
    SET_GPR_U32(ctx, 31, 0x227B90u);
    ctx->pc = 0x227B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227B88u;
    // 0x227b8c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227B88u, 0x227B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227B90u;
label_227b90:
    // 0x227b90: 0x97b30020  lhu         $s3, 0x20($sp)
    ctx->pc = 0x227b90u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227b94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_227b98:
    // 0x227b98: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x227b98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_227b9c:
    // 0x227b9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x227ba0: 0x1462002c  bne         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x227BA0u;
    {
        const bool branch_taken_0x227ba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x227BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BA0u;
        // 0x227ba4: 0x2e230032  sltiu       $v1, $s1, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ba0) {
            ctx->pc = 0x227C54u;
            goto label_227c54;
        }
    }
    ctx->pc = 0x227BA8u;
    // 0x227ba8: 0x2e220032  sltiu       $v0, $s1, 0x32
    ctx->pc = 0x227ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x227bac: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x227BACu;
    {
        const bool branch_taken_0x227bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BACu;
        // 0x227bb0: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bac) {
            ctx->pc = 0x227C58u;
            goto label_227c58;
        }
    }
    ctx->pc = 0x227BB4u;
    // 0x227bb4: 0x3c160014  lui         $s6, 0x14
    ctx->pc = 0x227bb4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)20 << 16));
    // 0x227bb8: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x227bb8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x227bbc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x227bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227bc0:
    // 0x227bc0: 0x1480001e  bnez        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x227BC0u;
    {
        const bool branch_taken_0x227bc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BC0u;
        // 0x227bc4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bc0) {
            ctx->pc = 0x227C3Cu;
            goto label_227c3c;
        }
    }
    ctx->pc = 0x227BC8u;
    // 0x227bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227bcc: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x227BCCu;
    SET_GPR_U32(ctx, 31, 0x227BD4u);
    ctx->pc = 0x227BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227BCCu;
    // 0x227bd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x227BCCu, 0x227BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227BD4u;
label_227bd4:
    // 0x227bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227bd8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x227bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x227bdc: 0x26c555e8  addiu       $a1, $s6, 0x55E8
    ctx->pc = 0x227bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 21992));
    // 0x227be0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x227be0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227be4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227BE4u;
    SET_GPR_U32(ctx, 31, 0x227BECu);
    ctx->pc = 0x227BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227BE4u;
    // 0x227be8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227BE4u, 0x227BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227BECu;
label_227bec:
    // 0x227bec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227bf0: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x227BF0u;
    {
        const bool branch_taken_0x227bf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227BF0u;
        // 0x227bf4: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227bf0) {
            ctx->pc = 0x227C3Cu;
            goto label_227c3c;
        }
    }
    ctx->pc = 0x227BF8u;
    // 0x227bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227bfc: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x227BFCu;
    SET_GPR_U32(ctx, 31, 0x227C04u);
    ctx->pc = 0x227C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227BFCu;
    // 0x227c00: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x227BFCu, 0x227C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C04u;
label_227c04:
    // 0x227c04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c08: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x227c08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x227c0c: 0x26a55608  addiu       $a1, $s5, 0x5608
    ctx->pc = 0x227c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 22024));
    // 0x227c10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x227c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227C14u;
    SET_GPR_U32(ctx, 31, 0x227C1Cu);
    ctx->pc = 0x227C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C14u;
    // 0x227c18: 0x27a70038  addiu       $a3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227C14u, 0x227C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C1Cu;
label_227c1c:
    // 0x227c1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c20: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227C20u;
    {
        const bool branch_taken_0x227c20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C20u;
        // 0x227c24: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c20) {
            ctx->pc = 0x227C3Cu;
            goto label_227c3c;
        }
    }
    ctx->pc = 0x227C28u;
    // 0x227c28: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x227c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x227c2c: 0xc089e96  jal         func_227A58
    ctx->pc = 0x227C2Cu;
    SET_GPR_U32(ctx, 31, 0x227C34u);
    ctx->pc = 0x227C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C2Cu;
    // 0x227c30: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227A58u, 0x227C2Cu, 0x227C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C34u;
label_227c34:
    // 0x227c34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x227c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c38: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x227c38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_227c3c:
    // 0x227c3c: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x227C3Cu;
    {
        const bool branch_taken_0x227c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x227C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C3Cu;
        // 0x227c40: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c3c) {
            ctx->pc = 0x227C50u;
            goto label_227c50;
        }
    }
    ctx->pc = 0x227C44u;
    // 0x227c44: 0x2e220032  sltiu       $v0, $s1, 0x32
    ctx->pc = 0x227c44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x227c48: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x227C48u;
    {
        const bool branch_taken_0x227c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x227c48) {
            ctx->pc = 0x227BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_227bc0;
        }
    }
    ctx->pc = 0x227C50u;
label_227c50:
    // 0x227c50: 0x2e230032  sltiu       $v1, $s1, 0x32
    ctx->pc = 0x227c50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_227c54:
    // 0x227c54: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x227c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
label_227c58:
    // 0x227c58: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x227c58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x227c5c: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x227C5Cu;
    {
        const bool branch_taken_0x227c5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x227C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C5Cu;
        // 0x227c60: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c5c) {
            ctx->pc = 0x227C9Cu;
            goto label_227c9c;
        }
    }
    ctx->pc = 0x227C64u;
    // 0x227c64: 0xc089dba  jal         func_2276E8
    ctx->pc = 0x227C64u;
    SET_GPR_U32(ctx, 31, 0x227C6Cu);
    ctx->pc = 0x227C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C64u;
    // 0x227c68: 0x27a4003c  addiu       $a0, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2276E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2276E8u, 0x227C64u, 0x227C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C6Cu;
label_227c6c:
    // 0x227c6c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x227C6Cu;
    {
        const bool branch_taken_0x227c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C6Cu;
        // 0x227c70: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c6c) {
            ctx->pc = 0x227C9Cu;
            goto label_227c9c;
        }
    }
    ctx->pc = 0x227C74u;
    // 0x227c74: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227c78: 0x8fa6003c  lw          $a2, 0x3C($sp)
    ctx->pc = 0x227c78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x227c7c: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x227c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x227c80: 0x24a55628  addiu       $a1, $a1, 0x5628
    ctx->pc = 0x227c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22056));
    // 0x227c84: 0x8fa80038  lw          $t0, 0x38($sp)
    ctx->pc = 0x227c84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x227c88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x227c8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227c90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227C90u;
    SET_GPR_U32(ctx, 31, 0x227C98u);
    ctx->pc = 0x227C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227C90u;
    // 0x227c94: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227C90u, 0x227C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227C98u;
label_227c98:
    // 0x227c98: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x227c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_227c9c:
    // 0x227c9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x227C9Cu;
    {
        const bool branch_taken_0x227c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227C9Cu;
        // 0x227ca0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227c9c) {
            ctx->pc = 0x227CB0u;
            goto label_227cb0;
        }
    }
    ctx->pc = 0x227CA4u;
    // 0x227ca4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x227CA4u;
    SET_GPR_U32(ctx, 31, 0x227CACu);
    ctx->pc = 0x227CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227CA4u;
    // 0x227ca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x227CA4u, 0x227CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227CACu;
label_227cac:
    // 0x227cac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x227cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_227cb0:
    // 0x227cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x227CB0u;
    {
        const bool branch_taken_0x227cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x227cb0) {
            ctx->pc = 0x227CC0u;
            goto label_227cc0;
        }
    }
    ctx->pc = 0x227CB8u;
    // 0x227cb8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x227CB8u;
    SET_GPR_U32(ctx, 31, 0x227CC0u);
    ctx->pc = 0x227CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227CB8u;
    // 0x227cbc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x227CB8u, 0x227CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227CC0u;
label_227cc0:
    // 0x227cc0: 0xc089d94  jal         func_227650
    ctx->pc = 0x227CC0u;
    SET_GPR_U32(ctx, 31, 0x227CC8u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x227CC0u, 0x227CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227CC8u;
label_227cc8:
    // 0x227cc8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x227cc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x227ccc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x227cccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x227cd0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x227cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x227cd4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x227cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x227cd8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x227cd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x227cdc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x227cdcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x227ce0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x227ce0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x227ce4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x227ce4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x227ce8: 0xa380d9d0  sb          $zero, -0x2630($gp)
    ctx->pc = 0x227ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957520), (uint8_t)GPR_U32(ctx, 0));
    // 0x227cec: 0x3e00008  jr          $ra
    ctx->pc = 0x227CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227CECu;
        // 0x227cf0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227CF4u;
    // 0x227cf4: 0x0  nop
    ctx->pc = 0x227cf4u;
    // NOP
}
