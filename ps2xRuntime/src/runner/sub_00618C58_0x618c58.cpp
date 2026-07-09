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

// Function: sub_00618C58
// Address: 0x618c58 - 0x618fe0
void sub_00618C58_0x618c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618C58_0x618c58");
#endif

    switch (ctx->pc) {
        case 0x618ca0u: goto label_618ca0;
        case 0x618cc0u: goto label_618cc0;
        case 0x618ce0u: goto label_618ce0;
        case 0x618cf8u: goto label_618cf8;
        case 0x618d00u: goto label_618d00;
        case 0x618d18u: goto label_618d18;
        case 0x618d34u: goto label_618d34;
        case 0x618d74u: goto label_618d74;
        case 0x618d98u: goto label_618d98;
        case 0x618dd8u: goto label_618dd8;
        case 0x618e00u: goto label_618e00;
        case 0x618e74u: goto label_618e74;
        case 0x618e8cu: goto label_618e8c;
        case 0x618ea8u: goto label_618ea8;
        case 0x618ef4u: goto label_618ef4;
        case 0x618f30u: goto label_618f30;
        case 0x618f84u: goto label_618f84;
        default: break;
    }

    ctx->pc = 0x618c58u;

label_618c58:
    // 0x618c58: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x618c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x618c5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x618c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618c60: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x618c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x618c64: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x618c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x618c68: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x618c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x618c6c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x618c6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x618c70: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x618c70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618c74: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x618c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x618c78: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x618c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x618c7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x618c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618c80: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x618c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x618c84: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x618c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x618c88: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x618c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x618c8c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x618c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x618c90: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x618c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x618c94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x618c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x618c98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x618C98u;
    SET_GPR_U32(ctx, 31, 0x618CA0u);
    ctx->pc = 0x618C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618C98u;
    // 0x618c9c: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x618C98u, 0x618CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618CA0u;
label_618ca0:
    // 0x618ca0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x618ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x618ca4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x618ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x618ca8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x618ca8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x618cac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x618cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618cb0: 0x24a511d8  addiu       $a1, $a1, 0x11D8
    ctx->pc = 0x618cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4568));
    // 0x618cb4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x618cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x618cb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x618CB8u;
    SET_GPR_U32(ctx, 31, 0x618CC0u);
    ctx->pc = 0x618CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618CB8u;
    // 0x618cbc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x618CB8u, 0x618CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618CC0u;
label_618cc0:
    // 0x618cc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x618cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618cc4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x618cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x618cc8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x618CC8u;
    {
        const bool branch_taken_0x618cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x618CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618CC8u;
        // 0x618ccc: 0x97b00000  lhu         $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618cc8) {
            ctx->pc = 0x618CE4u;
            goto label_618ce4;
        }
    }
    ctx->pc = 0x618CD0u;
    // 0x618cd0: 0x24040a50  addiu       $a0, $zero, 0xA50
    ctx->pc = 0x618cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2640));
    // 0x618cd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x618cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618cd8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x618CD8u;
    SET_GPR_U32(ctx, 31, 0x618CE0u);
    ctx->pc = 0x618CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618CD8u;
    // 0x618cdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x618CD8u, 0x618CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618CE0u;
label_618ce0:
    // 0x618ce0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x618ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_618ce4:
    // 0x618ce4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x618ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x618ce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x618ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618cec: 0x24060a50  addiu       $a2, $zero, 0xA50
    ctx->pc = 0x618cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2640));
    // 0x618cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x618CF0u;
    SET_GPR_U32(ctx, 31, 0x618CF8u);
    ctx->pc = 0x618CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618CF0u;
    // 0x618cf4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x618CF0u, 0x618CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618CF8u;
label_618cf8:
    // 0x618cf8: 0xc126888  jal         func_49A220
    ctx->pc = 0x618CF8u;
    SET_GPR_U32(ctx, 31, 0x618D00u);
    ctx->pc = 0x618CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618CF8u;
    // 0x618cfc: 0xa6700004  sh          $s0, 0x4($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x618CF8u, 0x618D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618D00u;
label_618d00:
    // 0x618d00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x618d00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618d04: 0x1620001f  bnez        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x618D04u;
    {
        const bool branch_taken_0x618d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x618D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618D04u;
        // 0x618d08: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618d04) {
            ctx->pc = 0x618D84u;
            goto label_618d84;
        }
    }
    ctx->pc = 0x618D0Cu;
    // 0x618d0c: 0x24140018  addiu       $s4, $zero, 0x18
    ctx->pc = 0x618d0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618d10: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x618d10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x618d14: 0x241700ff  addiu       $s7, $zero, 0xFF
    ctx->pc = 0x618d14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_618d18:
    // 0x618d18: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x618d18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x618d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x618d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618d20: 0x24451218  addiu       $a1, $v0, 0x1218
    ctx->pc = 0x618d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4632));
    // 0x618d24: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x618d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618d28: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x618d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x618d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x618D2Cu;
    SET_GPR_U32(ctx, 31, 0x618D34u);
    ctx->pc = 0x618D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618D2Cu;
    // 0x618d30: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x618D2Cu, 0x618D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618D34u;
label_618d34:
    // 0x618d34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x618d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618d38: 0x16200012  bnez        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x618D38u;
    {
        const bool branch_taken_0x618d38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x618D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618D38u;
        // 0x618d3c: 0x2541018  mult        $v0, $s2, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x618d38) {
            ctx->pc = 0x618D84u;
            goto label_618d84;
        }
    }
    ctx->pc = 0x618D40u;
    // 0x618d40: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x618d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x618d44: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x618d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618d48: 0xa4820010  sh          $v0, 0x10($a0)
    ctx->pc = 0x618d48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x618d4c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x618d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x618d50: 0x54750002  bnel        $v1, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x618D50u;
    {
        const bool branch_taken_0x618d50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x618d50) {
            ctx->pc = 0x618D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x618D50u;
            // 0x618d54: 0xa09e0014  sb          $fp, 0x14($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x618D5Cu;
            goto label_618d5c;
        }
    }
    ctx->pc = 0x618D58u;
    // 0x618d58: 0xa0800014  sb          $zero, 0x14($a0)
    ctx->pc = 0x618d58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 20), (uint8_t)GPR_U32(ctx, 0));
label_618d5c:
    // 0x618d5c: 0x2541018  mult        $v0, $s2, $s4
    ctx->pc = 0x618d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x618d60: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x618d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x618d64: 0xa6170012  sh          $s7, 0x12($s0)
    ctx->pc = 0x618d64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 23));
    // 0x618d68: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x618d68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x618d6c: 0xc1860a6  jal         func_618298
    ctx->pc = 0x618D6Cu;
    SET_GPR_U32(ctx, 31, 0x618D74u);
    ctx->pc = 0x618D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618D6Cu;
    // 0x618d70: 0x87a40020  lh          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618298u, 0x618D6Cu, 0x618D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618D74u;
label_618d74:
    // 0x618d74: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x618d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x618d78: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x618d78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x618d7c: 0x1220ffe6  beqz        $s1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x618D7Cu;
    {
        const bool branch_taken_0x618d7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x618D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618D7Cu;
        // 0x618d80: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x618d7c) {
            ctx->pc = 0x618D18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_618d18;
        }
    }
    ctx->pc = 0x618D84u;
label_618d84:
    // 0x618d84: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x618d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618d88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x618D88u;
    {
        const bool branch_taken_0x618d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618D88u;
        // 0x618d8c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618d88) {
            ctx->pc = 0x618D9Cu;
            goto label_618d9c;
        }
    }
    ctx->pc = 0x618D90u;
    // 0x618d90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x618D90u;
    SET_GPR_U32(ctx, 31, 0x618D98u);
    ctx->pc = 0x618D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618D90u;
    // 0x618d94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x618D90u, 0x618D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618D98u;
label_618d98:
    // 0x618d98: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x618d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_618d9c:
    // 0x618d9c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x618d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x618da0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x618da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x618da4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x618da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x618da8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x618da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x618dac: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x618dacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x618db0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x618db0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x618db4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x618db4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x618db8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x618db8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x618dbc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x618dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x618dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x618DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618DC0u;
        // 0x618dc4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618DC8u;
    // 0x618dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x618dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x618dcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618dd0: 0xc186316  jal         func_618C58
    ctx->pc = 0x618DD0u;
    SET_GPR_U32(ctx, 31, 0x618DD8u);
    ctx->pc = 0x618C58u;
    goto label_618c58;
    ctx->pc = 0x618DD8u;
label_618dd8:
    // 0x618dd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618dd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618ddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x618ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618de0: 0x3e00008  jr          $ra
    ctx->pc = 0x618DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618DE0u;
        // 0x618de4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618DE8u;
    // 0x618de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x618de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x618dec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x618decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x618df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618df4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x618df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618df8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x618DF8u;
    SET_GPR_U32(ctx, 31, 0x618E00u);
    ctx->pc = 0x618DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618DF8u;
    // 0x618dfc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x618DF8u, 0x618E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E00u;
label_618e00:
    // 0x618e00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x618e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x618e04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x618e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x618e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618e10: 0x3e00008  jr          $ra
    ctx->pc = 0x618E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E10u;
        // 0x618e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618E18u;
    // 0x618e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x618e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x618e1c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x618e1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x618e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x618e24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x618e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x618e28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x618e28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e2c: 0x11000013  beqz        $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x618E2Cu;
    {
        const bool branch_taken_0x618e2c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x618E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E2Cu;
        // 0x618e30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618e2c) {
            ctx->pc = 0x618E7Cu;
            goto label_618e7c;
        }
    }
    ctx->pc = 0x618E34u;
    // 0x618e34: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x618e34u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x618e38: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x618e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618e3c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x618e3cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x618e40: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x618e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x618e44: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x618e44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x618e48: 0x91070006  lbu         $a3, 0x6($t0)
    ctx->pc = 0x618e48u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x618e4c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x618e4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e50: 0x651826  xor         $v1, $v1, $a1
    ctx->pc = 0x618e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
    // 0x618e54: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x618e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x618e58: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x618e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x618e5c: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x618e5cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x618e60: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x618e60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x618e64: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x618e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x618e68: 0x3012  mflo        $a2
    ctx->pc = 0x618e68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x618e6c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x618E6Cu;
    SET_GPR_U32(ctx, 31, 0x618E74u);
    ctx->pc = 0x618E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618E6Cu;
    // 0x618e70: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x618E6Cu, 0x618E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E74u;
label_618e74:
    // 0x618e74: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x618E74u;
    {
        const bool branch_taken_0x618e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x618E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E74u;
        // 0x618e78: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618e74) {
            ctx->pc = 0x618EACu;
            goto label_618eac;
        }
    }
    ctx->pc = 0x618E7Cu;
label_618e7c:
    // 0x618e7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x618e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x618e80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x618e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e84: 0xc206886  jal         func_81A218
    ctx->pc = 0x618E84u;
    SET_GPR_U32(ctx, 31, 0x618E8Cu);
    ctx->pc = 0x618E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618E84u;
    // 0x618e88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x618E84u, 0x618E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E8Cu;
label_618e8c:
    // 0x618e8c: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x618e8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x618e90: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x618e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x618e94: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x618e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x618e98: 0x650018  mult        $zero, $v1, $a1
    ctx->pc = 0x618e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x618e9c: 0x2812  mflo        $a1
    ctx->pc = 0x618e9cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x618ea0: 0xc206886  jal         func_81A218
    ctx->pc = 0x618EA0u;
    SET_GPR_U32(ctx, 31, 0x618EA8u);
    ctx->pc = 0x618EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618EA0u;
    // 0x618ea4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x618EA0u, 0x618EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618EA8u;
label_618ea8:
    // 0x618ea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x618ea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_618eac:
    // 0x618eac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x618eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618eb0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x618eb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618eb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x618eb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x618eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x618EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618EBCu;
        // 0x618ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618EC4u;
    // 0x618ec4: 0x0  nop
    ctx->pc = 0x618ec4u;
    // NOP
    // 0x618ec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x618ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x618ecc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x618eccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618ed0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618ed4: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x618ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x618ed8: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x618ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x618edc: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x618edcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618ee0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x618ee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618ee4: 0x24a40008  addiu       $a0, $a1, 0x8
    ctx->pc = 0x618ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x618ee8: 0x24060a50  addiu       $a2, $zero, 0xA50
    ctx->pc = 0x618ee8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2640));
    // 0x618eec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x618EECu;
    SET_GPR_U32(ctx, 31, 0x618EF4u);
    ctx->pc = 0x618EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618EECu;
    // 0x618ef0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x618EECu, 0x618EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618EF4u;
label_618ef4:
    // 0x618ef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618ef8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x618ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x618efc: 0x3e00008  jr          $ra
    ctx->pc = 0x618EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618EFCu;
        // 0x618f00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618F04u;
    // 0x618f04: 0x0  nop
    ctx->pc = 0x618f04u;
    // NOP
    // 0x618f08: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x618f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x618f0c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x618f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x618f10: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x618f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f14: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x618f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f18: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x618f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x618f1c: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x618f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x618f20: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x618f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x618f24: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x618f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x618f28: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x618F28u;
    {
        const bool branch_taken_0x618f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618F28u;
        // 0x618f2c: 0x24a50a48  addiu       $a1, $a1, 0xA48 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618f28) {
            ctx->pc = 0x618F84u;
            goto label_618f84;
        }
    }
    ctx->pc = 0x618F30u;
label_618f30:
    // 0x618f30: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x618f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x618f34: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x618f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x618f38: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x618f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x618f3c: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x618f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x618f40: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x618f40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x618f44: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x618f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x618f48: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x618f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x618f4c: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x618f4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x618f50: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x618f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f54: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x618f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f58: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x618f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f5c: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x618f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f60: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x618f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f64: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x618f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f68: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x618f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f6c: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x618f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618f70: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x618f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x618f74: 0x1465ffee  bne         $v1, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x618F74u;
    {
        const bool branch_taken_0x618f74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x618F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618F74u;
        // 0x618f78: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618f74) {
            ctx->pc = 0x618F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_618f30;
        }
    }
    ctx->pc = 0x618F7Cu;
    // 0x618f7c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x618F7Cu;
    {
        const bool branch_taken_0x618f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x618f7c) {
            ctx->pc = 0x618FB0u;
            goto label_618fb0;
        }
    }
    ctx->pc = 0x618F84u;
label_618f84:
    // 0x618f84: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x618f84u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x618f88: 0xdc620008  ld          $v0, 0x8($v1)
    ctx->pc = 0x618f88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x618f8c: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x618f8cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x618f90: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x618f90u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x618f94: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x618f94u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x618f98: 0xfc820008  sd          $v0, 0x8($a0)
    ctx->pc = 0x618f98u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 2));
    // 0x618f9c: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x618f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x618fa0: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x618fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x618fa4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x618fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x618fa8: 0x1465fff6  bne         $v1, $a1, . + 4 + (-0xA << 2)
    ctx->pc = 0x618FA8u;
    {
        const bool branch_taken_0x618fa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x618FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618FA8u;
        // 0x618fac: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618fa8) {
            ctx->pc = 0x618F84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_618f84;
        }
    }
    ctx->pc = 0x618FB0u;
label_618fb0:
    // 0x618fb0: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x618fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x618fb4: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x618fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x618fb8: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x618fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x618fbc: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x618fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x618fc0: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x618fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618fc4: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x618fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618fc8: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x618fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x618fcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x618fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x618fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x618FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618FD0u;
        // 0x618fd4: 0xb4850008  sdr         $a1, 0x8($a0) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618FD8u;
    // 0x618fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x618FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618FD8u;
        // 0x618fdc: 0x24020a58  addiu       $v0, $zero, 0xA58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2648));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618FE0u;
}
