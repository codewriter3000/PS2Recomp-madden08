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

// Function: sub_005E8C10
// Address: 0x5e8c10 - 0x5e8d60
void sub_005E8C10_0x5e8c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E8C10_0x5e8c10");
#endif

    switch (ctx->pc) {
        case 0x5e8c28u: goto label_5e8c28;
        case 0x5e8c34u: goto label_5e8c34;
        case 0x5e8c3cu: goto label_5e8c3c;
        case 0x5e8c50u: goto label_5e8c50;
        case 0x5e8c70u: goto label_5e8c70;
        case 0x5e8c84u: goto label_5e8c84;
        case 0x5e8cc8u: goto label_5e8cc8;
        case 0x5e8cecu: goto label_5e8cec;
        case 0x5e8cf8u: goto label_5e8cf8;
        case 0x5e8d08u: goto label_5e8d08;
        case 0x5e8d24u: goto label_5e8d24;
        case 0x5e8d48u: goto label_5e8d48;
        default: break;
    }

    ctx->pc = 0x5e8c10u;

    // 0x5e8c10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5e8c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5e8c14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e8c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e8c18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5e8c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5e8c1c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e8c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e8c20: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E8C20u;
    SET_GPR_U32(ctx, 31, 0x5E8C28u);
    ctx->pc = 0x5E8C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8C20u;
    // 0x5e8c24: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E8C20u, 0x5E8C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C28u;
label_5e8c28:
    // 0x5e8c28: 0x96050024  lhu         $a1, 0x24($s0)
    ctx->pc = 0x5e8c28u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5e8c2c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5E8C2Cu;
    SET_GPR_U32(ctx, 31, 0x5E8C34u);
    ctx->pc = 0x5E8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8C2Cu;
    // 0x5e8c30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5E8C2Cu, 0x5E8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C34u;
label_5e8c34:
    // 0x5e8c34: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E8C34u;
    SET_GPR_U32(ctx, 31, 0x5E8C3Cu);
    ctx->pc = 0x5E8C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8C34u;
    // 0x5e8c38: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E8C34u, 0x5E8C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C3Cu;
label_5e8c3c:
    // 0x5e8c3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E8C3Cu;
    {
        const bool branch_taken_0x5e8c3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8C3Cu;
        // 0x5e8c40: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8c3c) {
            ctx->pc = 0x5E8C68u;
            goto label_5e8c68;
        }
    }
    ctx->pc = 0x5E8C44u;
    // 0x5e8c44: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5e8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5e8c48: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x5E8C48u;
    SET_GPR_U32(ctx, 31, 0x5E8C50u);
    ctx->pc = 0x5E8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8C48u;
    // 0x5e8c4c: 0x248401b0  addiu       $a0, $a0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x5E8C48u, 0x5E8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C50u;
label_5e8c50:
    // 0x5e8c50: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5e8c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5e8c54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e8c54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e8c58: 0x0  nop
    ctx->pc = 0x5e8c58u;
    // NOP
    // 0x5e8c5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5e8c5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e8c60: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5E8C60u;
    {
        const bool branch_taken_0x5e8c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8c60) {
            ctx->pc = 0x5E8CB4u;
            goto label_5e8cb4;
        }
    }
    ctx->pc = 0x5E8C68u;
label_5e8c68:
    // 0x5e8c68: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E8C68u;
    SET_GPR_U32(ctx, 31, 0x5E8C70u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E8C68u, 0x5E8C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C70u;
label_5e8c70:
    // 0x5e8c70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e8c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e8c74: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E8C74u;
    {
        const bool branch_taken_0x5e8c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5e8c74) {
            ctx->pc = 0x5E8C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8C74u;
            // 0x5e8c78: 0x92020048  lbu         $v0, 0x48($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8C94u;
            goto label_5e8c94;
        }
    }
    ctx->pc = 0x5E8C7Cu;
    // 0x5e8c7c: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E8C7Cu;
    SET_GPR_U32(ctx, 31, 0x5E8C84u);
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E8C7Cu, 0x5E8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8C84u;
label_5e8c84:
    // 0x5e8c84: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e8c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e8c88: 0x5443002b  bnel        $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x5E8C88u;
    {
        const bool branch_taken_0x5e8c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e8c88) {
            ctx->pc = 0x5E8C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8C88u;
            // 0x5e8c8c: 0x92020049  lbu         $v0, 0x49($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 73)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8D38u;
            goto label_5e8d38;
        }
    }
    ctx->pc = 0x5E8C90u;
    // 0x5e8c90: 0x92020048  lbu         $v0, 0x48($s0)
    ctx->pc = 0x5e8c90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 72)));
label_5e8c94:
    // 0x5e8c94: 0x5040002d  beql        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x5E8C94u;
    {
        const bool branch_taken_0x5e8c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e8c94) {
            ctx->pc = 0x5E8C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8C94u;
            // 0x5e8c98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8D4Cu;
            goto label_5e8d4c;
        }
    }
    ctx->pc = 0x5E8C9Cu;
    // 0x5e8c9c: 0xc6010030  lwc1        $f1, 0x30($s0)
    ctx->pc = 0x5e8c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e8ca0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5e8ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5e8ca4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5e8ca4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5e8ca8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8ca8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8cac: 0x0  nop
    ctx->pc = 0x5e8cacu;
    // NOP
    // 0x5e8cb0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e8cb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5e8cb4:
    // 0x5e8cb4: 0x0  nop
    ctx->pc = 0x5e8cb4u;
    // NOP
    // 0x5e8cb8: 0x45020024  bc1fl       . + 4 + (0x24 << 2)
    ctx->pc = 0x5E8CB8u;
    {
        const bool branch_taken_0x5e8cb8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e8cb8) {
            ctx->pc = 0x5E8CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8CB8u;
            // 0x5e8cbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8D4Cu;
            goto label_5e8d4c;
        }
    }
    ctx->pc = 0x5E8CC0u;
    // 0x5e8cc0: 0xc17a6f6  jal         func_5E9BD8
    ctx->pc = 0x5E8CC0u;
    SET_GPR_U32(ctx, 31, 0x5E8CC8u);
    ctx->pc = 0x5E8CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8CC0u;
    // 0x5e8cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E9BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E9BD8u, 0x5E8CC0u, 0x5E8CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8CC8u;
label_5e8cc8:
    // 0x5e8cc8: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5E8CC8u;
    {
        const bool branch_taken_0x5e8cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8CC8u;
        // 0x5e8ccc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8cc8) {
            ctx->pc = 0x5E8D4Cu;
            goto label_5e8d4c;
        }
    }
    ctx->pc = 0x5E8CD0u;
    // 0x5e8cd0: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5e8cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5e8cd4: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x5e8cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x5e8cd8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5e8cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5e8cdc: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E8CDCu;
    {
        const bool branch_taken_0x5e8cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5e8cdc) {
            ctx->pc = 0x5E8CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8CDCu;
            // 0x5e8ce0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8D50u;
            goto label_5e8d50;
        }
    }
    ctx->pc = 0x5E8CE4u;
    // 0x5e8ce4: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E8CE4u;
    SET_GPR_U32(ctx, 31, 0x5E8CECu);
    ctx->pc = 0x5E8CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8CE4u;
    // 0x5e8ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E8CE4u, 0x5E8CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8CECu;
label_5e8cec:
    // 0x5e8cec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5e8cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8cf0: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E8CF0u;
    SET_GPR_U32(ctx, 31, 0x5E8CF8u);
    ctx->pc = 0x5E8CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8CF0u;
    // 0x5e8cf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E8CF0u, 0x5E8CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8CF8u;
label_5e8cf8:
    // 0x5e8cf8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8cfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8D00u;
    SET_GPR_U32(ctx, 31, 0x5E8D08u);
    ctx->pc = 0x5E8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8D00u;
    // 0x5e8d04: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8D00u, 0x5E8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8D08u;
label_5e8d08:
    // 0x5e8d08: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e8d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d10: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5e8d10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e8d14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e8d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d18: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5e8d18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8d1c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E8D1Cu;
    SET_GPR_U32(ctx, 31, 0x5E8D24u);
    ctx->pc = 0x5E8D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8D1Cu;
    // 0x5e8d20: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E8D1Cu, 0x5E8D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8D24u;
label_5e8d24:
    // 0x5e8d24: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5e8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5e8d28: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5e8d28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5e8d2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e8d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e8d30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E8D30u;
    {
        const bool branch_taken_0x5e8d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8D30u;
        // 0x5e8d34: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8d30) {
            ctx->pc = 0x5E8D48u;
            goto label_5e8d48;
        }
    }
    ctx->pc = 0x5E8D38u;
label_5e8d38:
    // 0x5e8d38: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E8D38u;
    {
        const bool branch_taken_0x5e8d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e8d38) {
            ctx->pc = 0x5E8D3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8D38u;
            // 0x5e8d3c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E8D4Cu;
            goto label_5e8d4c;
        }
    }
    ctx->pc = 0x5E8D40u;
    // 0x5e8d40: 0xc17a358  jal         func_5E8D60
    ctx->pc = 0x5E8D40u;
    SET_GPR_U32(ctx, 31, 0x5E8D48u);
    ctx->pc = 0x5E8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8D40u;
    // 0x5e8d44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E8D60u, 0x5E8D40u, 0x5E8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8D48u;
label_5e8d48:
    // 0x5e8d48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e8d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5e8d4c:
    // 0x5e8d4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5e8d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5e8d50:
    // 0x5e8d50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e8d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e8d54: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8D54u;
        // 0x5e8d58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8D54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8D5Cu;
    // 0x5e8d5c: 0x0  nop
    ctx->pc = 0x5e8d5cu;
    // NOP
}
