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

// Function: FUN_00810bc0
// Address: 0x810bc0 - 0x810f68
void FUN_00810bc0_0x810bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00810bc0_0x810bc0");
#endif

    switch (ctx->pc) {
        case 0x810c10u: goto label_810c10;
        case 0x810c68u: goto label_810c68;
        case 0x810c90u: goto label_810c90;
        case 0x810cecu: goto label_810cec;
        case 0x810d10u: goto label_810d10;
        case 0x810d64u: goto label_810d64;
        case 0x810d70u: goto label_810d70;
        case 0x810da8u: goto label_810da8;
        case 0x810dc0u: goto label_810dc0;
        case 0x810dd8u: goto label_810dd8;
        case 0x810df4u: goto label_810df4;
        case 0x810ec4u: goto label_810ec4;
        default: break;
    }

    ctx->pc = 0x810bc0u;

    // 0x810bc0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x810bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x810bc4: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x810bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x810bc8: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x810bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x810bcc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x810bccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810bd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x810bd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810bd4: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x810bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x810bd8: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x810bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x810bdc: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x810bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x810be0: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x810be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x810be4: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x810be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x810be8: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x810be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x810bec: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x810becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x810bf0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x810bf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x810bf4: 0xe7b501a8  swc1        $f21, 0x1A8($sp)
    ctx->pc = 0x810bf4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 424), bits); }
    // 0x810bf8: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x810bf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x810bfc: 0xafa500e8  sw          $a1, 0xE8($sp)
    ctx->pc = 0x810bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 5));
    // 0x810c00: 0xafa700ec  sw          $a3, 0xEC($sp)
    ctx->pc = 0x810c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 7));
    // 0x810c04: 0xafa800f0  sw          $t0, 0xF0($sp)
    ctx->pc = 0x810c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 8));
    // 0x810c08: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x810C08u;
    SET_GPR_U32(ctx, 31, 0x810C10u);
    ctx->pc = 0x810C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810C08u;
    // 0x810c0c: 0xafa900f4  sw          $t1, 0xF4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x810C08u, 0x810C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810C10u;
label_810c10:
    // 0x810c10: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x810c10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x810c14: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x810c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x810c18: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x810C18u;
    {
        const bool branch_taken_0x810c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x810C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810C18u;
        // 0x810c1c: 0x8fa300e8  lw          $v1, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810c18) {
            ctx->pc = 0x810C28u;
            goto label_810c28;
        }
    }
    ctx->pc = 0x810C20u;
    // 0x810c20: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x810C20u;
    {
        const bool branch_taken_0x810c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x810C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810C20u;
        // 0x810c24: 0x8e020050  lw          $v0, 0x50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810c20) {
            ctx->pc = 0x810C30u;
            goto label_810c30;
        }
    }
    ctx->pc = 0x810C28u;
label_810c28:
    // 0x810c28: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x810c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x810c2c: 0x24420410  addiu       $v0, $v0, 0x410
    ctx->pc = 0x810c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1040));
label_810c30:
    // 0x810c30: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x810c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x810c34: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x810c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x810c38: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x810c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x810c3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x810c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x810c40: 0x3442d000  ori         $v0, $v0, 0xD000
    ctx->pc = 0x810c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53248);
    // 0x810c44: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x810c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x810c48: 0x8e160024  lw          $s6, 0x24($s0)
    ctx->pc = 0x810c48u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x810c4c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x810c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810c50: 0x8c720008  lw          $s2, 0x8($v1)
    ctx->pc = 0x810c50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x810c54: 0x30840100  andi        $a0, $a0, 0x100
    ctx->pc = 0x810c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)256);
    // 0x810c58: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x810C58u;
    {
        const bool branch_taken_0x810c58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x810C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810C58u;
        // 0x810c5c: 0x8e170020  lw          $s7, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810c58) {
            ctx->pc = 0x810C84u;
            goto label_810c84;
        }
    }
    ctx->pc = 0x810C60u;
    // 0x810c60: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x810c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810c64: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x810c64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_810c68:
    // 0x810c68: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x810c68u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x810c6c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x810c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x810c70: 0x0  nop
    ctx->pc = 0x810c70u;
    // NOP
    // 0x810c74: 0x0  nop
    ctx->pc = 0x810c74u;
    // NOP
    // 0x810c78: 0x0  nop
    ctx->pc = 0x810c78u;
    // NOP
    // 0x810c7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x810C7Cu;
    {
        const bool branch_taken_0x810c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x810c7c) {
            ctx->pc = 0x810C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810c68;
        }
    }
    ctx->pc = 0x810C84u;
label_810c84:
    // 0x810c84: 0x1ae000aa  blez        $s7, . + 4 + (0xAA << 2)
    ctx->pc = 0x810C84u;
    {
        const bool branch_taken_0x810c84 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x810C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810C84u;
        // 0x810c88: 0x27a20050  addiu       $v0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810c84) {
            ctx->pc = 0x810F30u;
            goto label_810f30;
        }
    }
    ctx->pc = 0x810C8Cu;
    // 0x810c8c: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x810c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
label_810c90:
    // 0x810c90: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x810c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x810c94: 0x82d50000  lb          $s5, 0x0($s6)
    ctx->pc = 0x810c94u;
    SET_GPR_S32(ctx, 21, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x810c98: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x810c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x810c9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x810c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810ca0: 0x106000a0  beqz        $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x810CA0u;
    {
        const bool branch_taken_0x810ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x810CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810CA0u;
        // 0x810ca4: 0x26f7ffff  addiu       $s7, $s7, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810ca0) {
            ctx->pc = 0x810F24u;
            goto label_810f24;
        }
    }
    ctx->pc = 0x810CA8u;
    // 0x810ca8: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x810ca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x810cac: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x810cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x810cb0: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x810cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x810cb4: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x810cb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x810cb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x810cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810cbc: 0x82de0001  lb          $fp, 0x1($s6)
    ctx->pc = 0x810cbcu;
    SET_GPR_S32(ctx, 30, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x810cc0: 0x96d10002  lhu         $s1, 0x2($s6)
    ctx->pc = 0x810cc0u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x810cc4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x810cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x810cc8: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x810cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x810ccc: 0x84470000  lh          $a3, 0x0($v0)
    ctx->pc = 0x810cccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810cd0: 0x84450004  lh          $a1, 0x4($v0)
    ctx->pc = 0x810cd0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x810cd4: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x810cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x810cd8: 0x84460002  lh          $a2, 0x2($v0)
    ctx->pc = 0x810cd8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x810cdc: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x810cdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x810ce0: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x810ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x810ce4: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x810CE4u;
    SET_GPR_U32(ctx, 31, 0x810CECu);
    ctx->pc = 0x810CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810CE4u;
    // 0x810ce8: 0x63200  sll         $a2, $a2, 8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x810CE4u, 0x810CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810CECu;
label_810cec:
    // 0x810cec: 0x86070000  lh          $a3, 0x0($s0)
    ctx->pc = 0x810cecu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x810cf0: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x810cf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x810cf4: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x810cf4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x810cf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x810cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810cfc: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x810cfcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x810d00: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x810d00u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x810d04: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x810d04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x810d08: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x810D08u;
    SET_GPR_U32(ctx, 31, 0x810D10u);
    ctx->pc = 0x810D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810D08u;
    // 0x810d0c: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x810D08u, 0x810D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810D10u;
label_810d10:
    // 0x810d10: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x810d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x810d14: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x810D14u;
    {
        const bool branch_taken_0x810d14 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x810D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810D14u;
        // 0x810d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810d14) {
            ctx->pc = 0x810D30u;
            goto label_810d30;
        }
    }
    ctx->pc = 0x810D1Cu;
    // 0x810d1c: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x810d1cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x810d20: 0x0  nop
    ctx->pc = 0x810d20u;
    // NOP
    // 0x810d24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x810d24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x810d28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x810D28u;
    {
        const bool branch_taken_0x810d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x810d28) {
            ctx->pc = 0x810D4Cu;
            goto label_810d4c;
        }
    }
    ctx->pc = 0x810D30u;
label_810d30:
    // 0x810d30: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x810d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x810d34: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x810d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x810d38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x810d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x810d3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x810d3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x810d40: 0x0  nop
    ctx->pc = 0x810d40u;
    // NOP
    // 0x810d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x810d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x810d48: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x810d48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_810d4c:
    // 0x810d4c: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x810d4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x810d50: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x810d50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x810d54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x810d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810d58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x810d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810d5c: 0xc1f4e00  jal         func_7D3800
    ctx->pc = 0x810D5Cu;
    SET_GPR_U32(ctx, 31, 0x810D64u);
    ctx->pc = 0x810D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810D5Cu;
    // 0x810d60: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3800u, 0x810D5Cu, 0x810D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810D64u;
label_810d64:
    // 0x810d64: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x810d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x810d68: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x810D68u;
    SET_GPR_U32(ctx, 31, 0x810D70u);
    ctx->pc = 0x810D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810D68u;
    // 0x810d6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x810D68u, 0x810D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810D70u;
label_810d70:
    // 0x810d70: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x810d70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x810d74: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x810d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x810d78: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x810d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x810d7c: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x810d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x810d80: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x810d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x810d84: 0x73a03  sra         $a3, $a3, 8
    ctx->pc = 0x810d84u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 8));
    // 0x810d88: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x810d88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
    // 0x810d8c: 0x72400  sll         $a0, $a3, 16
    ctx->pc = 0x810d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x810d90: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x810d90u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
    // 0x810d94: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x810d94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x810d98: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x810d98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x810d9c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x810d9cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x810da0: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x810DA0u;
    SET_GPR_U32(ctx, 31, 0x810DA8u);
    ctx->pc = 0x810DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810DA0u;
    // 0x810da4: 0xa7a70000  sh          $a3, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x810DA0u, 0x810DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810DA8u;
label_810da8:
    // 0x810da8: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x810da8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x810dac: 0x27a500d8  addiu       $a1, $sp, 0xD8
    ctx->pc = 0x810dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x810db0: 0x27a600dc  addiu       $a2, $sp, 0xDC
    ctx->pc = 0x810db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x810db4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x810db4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x810db8: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x810DB8u;
    SET_GPR_U32(ctx, 31, 0x810DC0u);
    ctx->pc = 0x810DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810DB8u;
    // 0x810dbc: 0x42203  sra         $a0, $a0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x810DB8u, 0x810DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810DC0u;
label_810dc0:
    // 0x810dc0: 0x97a40004  lhu         $a0, 0x4($sp)
    ctx->pc = 0x810dc0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x810dc4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x810dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x810dc8: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x810dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x810dcc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x810dccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x810dd0: 0xc1f0e2e  jal         func_7C38B8
    ctx->pc = 0x810DD0u;
    SET_GPR_U32(ctx, 31, 0x810DD8u);
    ctx->pc = 0x810DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810DD0u;
    // 0x810dd4: 0x42203  sra         $a0, $a0, 8 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C38B8u, 0x810DD0u, 0x810DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810DD8u;
label_810dd8:
    // 0x810dd8: 0xc7a000d8  lwc1        $f0, 0xD8($sp)
    ctx->pc = 0x810dd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ddc: 0xc7b500d4  lwc1        $f21, 0xD4($sp)
    ctx->pc = 0x810ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x810de0: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x810de0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x810de4: 0x8fa400fc  lw          $a0, 0xFC($sp)
    ctx->pc = 0x810de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x810de8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x810de8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x810dec: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x810DECu;
    SET_GPR_U32(ctx, 31, 0x810DF4u);
    ctx->pc = 0x810DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810DECu;
    // 0x810df0: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x810DECu, 0x810DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810DF4u;
label_810df4:
    // 0x810df4: 0xc7a300e4  lwc1        $f3, 0xE4($sp)
    ctx->pc = 0x810df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x810df8: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x810df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x810dfc: 0xc7a200e0  lwc1        $f2, 0xE0($sp)
    ctx->pc = 0x810dfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x810e00: 0x1e2980  sll         $a1, $fp, 6
    ctx->pc = 0x810e00u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 30), 6));
    // 0x810e04: 0x46001987  neg.s       $f6, $f3
    ctx->pc = 0x810e04u;
    ctx->f[6] = FPU_NEG_S(ctx->f[3]);
    // 0x810e08: 0xc7a700d4  lwc1        $f7, 0xD4($sp)
    ctx->pc = 0x810e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x810e0c: 0x46001107  neg.s       $f4, $f2
    ctx->pc = 0x810e0cu;
    ctx->f[4] = FPU_NEG_S(ctx->f[2]);
    // 0x810e10: 0xc7a900d0  lwc1        $f9, 0xD0($sp)
    ctx->pc = 0x810e10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x810e14: 0x461512c2  mul.s       $f11, $f2, $f21
    ctx->pc = 0x810e14u;
    ctx->f[11] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x810e18: 0xc7a500dc  lwc1        $f5, 0xDC($sp)
    ctx->pc = 0x810e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 220)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x810e1c: 0x46141282  mul.s       $f10, $f2, $f20
    ctx->pc = 0x810e1cu;
    ctx->f[10] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x810e20: 0xc7a800d8  lwc1        $f8, 0xD8($sp)
    ctx->pc = 0x810e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x810e24: 0x46071802  mul.s       $f0, $f3, $f7
    ctx->pc = 0x810e24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[7]);
    // 0x810e28: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x810e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x810e2c: 0x46072102  mul.s       $f4, $f4, $f7
    ctx->pc = 0x810e2cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[7]);
    // 0x810e30: 0x8fa600fc  lw          $a2, 0xFC($sp)
    ctx->pc = 0x810e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x810e34: 0x46141d02  mul.s       $f20, $f3, $f20
    ctx->pc = 0x810e34u;
    ctx->f[20] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x810e38: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x810e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x810e3c: 0x46091042  mul.s       $f1, $f2, $f9
    ctx->pc = 0x810e3cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[9]);
    // 0x810e40: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x810e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x810e44: 0x46151d42  mul.s       $f21, $f3, $f21
    ctx->pc = 0x810e44u;
    ctx->f[21] = FPU_MUL_S(ctx->f[3], ctx->f[21]);
    // 0x810e48: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x810e48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x810e4c: 0x46093182  mul.s       $f6, $f6, $f9
    ctx->pc = 0x810e4cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[9]);
    // 0x810e50: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x810e50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810e54: 0x460729c2  mul.s       $f7, $f5, $f7
    ctx->pc = 0x810e54u;
    ctx->f[7] = FPU_MUL_S(ctx->f[5], ctx->f[7]);
    // 0x810e58: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x810e58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x810e5c: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x810e5cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x810e60: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x810e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x810e64: 0x46051082  mul.s       $f2, $f2, $f5
    ctx->pc = 0x810e64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[5]);
    // 0x810e68: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x810e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x810e6c: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x810e6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x810e70: 0xe7a70078  swc1        $f7, 0x78($sp)
    ctx->pc = 0x810e70u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x810e74: 0x46150840  add.s       $f1, $f1, $f21
    ctx->pc = 0x810e74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[21]);
    // 0x810e78: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x810e78u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x810e7c: 0x46142100  add.s       $f4, $f4, $f20
    ctx->pc = 0x810e7cu;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[20]);
    // 0x810e80: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x810e80u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x810e84: 0x460b3180  add.s       $f6, $f6, $f11
    ctx->pc = 0x810e84u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[11]);
    // 0x810e88: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x810e88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x810e8c: 0x46004207  neg.s       $f8, $f8
    ctx->pc = 0x810e8cu;
    ctx->f[8] = FPU_NEG_S(ctx->f[8]);
    // 0x810e90: 0xe7a10070  swc1        $f1, 0x70($sp)
    ctx->pc = 0x810e90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x810e94: 0x46092942  mul.s       $f5, $f5, $f9
    ctx->pc = 0x810e94u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[9]);
    // 0x810e98: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x810e98u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x810e9c: 0xe7a60074  swc1        $f6, 0x74($sp)
    ctx->pc = 0x810e9cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x810ea0: 0xe7a80058  swc1        $f8, 0x58($sp)
    ctx->pc = 0x810ea0u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x810ea4: 0xe7a50068  swc1        $f5, 0x68($sp)
    ctx->pc = 0x810ea4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x810ea8: 0xc4e00010  lwc1        $f0, 0x10($a3)
    ctx->pc = 0x810ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810eac: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x810eacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x810eb0: 0xc5010014  lwc1        $f1, 0x14($t0)
    ctx->pc = 0x810eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810eb4: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x810eb4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x810eb8: 0xc4600018  lwc1        $f0, 0x18($v1)
    ctx->pc = 0x810eb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ebc: 0xc1f109a  jal         func_7C4268
    ctx->pc = 0x810EBCu;
    SET_GPR_U32(ctx, 31, 0x810EC4u);
    ctx->pc = 0x810EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x810EBCu;
    // 0x810ec0: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4268u, 0x810EBCu, 0x810EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x810EC4u;
label_810ec4:
    // 0x810ec4: 0xc7a00090  lwc1        $f0, 0x90($sp)
    ctx->pc = 0x810ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ec8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x810ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x810ecc: 0xc7a10094  lwc1        $f1, 0x94($sp)
    ctx->pc = 0x810eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810ed0: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x810ed0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x810ed4: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x810ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ed8: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x810ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x810edc: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
    ctx->pc = 0x810edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810ee0: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x810ee0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x810ee4: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x810ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ee8: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x810ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x810eec: 0xc7a100a8  lwc1        $f1, 0xA8($sp)
    ctx->pc = 0x810eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810ef0: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x810ef0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x810ef4: 0xc7a000b0  lwc1        $f0, 0xB0($sp)
    ctx->pc = 0x810ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810ef8: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x810ef8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x810efc: 0xc7a100b4  lwc1        $f1, 0xB4($sp)
    ctx->pc = 0x810efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810f00: 0xe641001c  swc1        $f1, 0x1C($s2)
    ctx->pc = 0x810f00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x810f04: 0xc7a000b8  lwc1        $f0, 0xB8($sp)
    ctx->pc = 0x810f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810f08: 0xe6400020  swc1        $f0, 0x20($s2)
    ctx->pc = 0x810f08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x810f0c: 0xc7a100c0  lwc1        $f1, 0xC0($sp)
    ctx->pc = 0x810f0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810f10: 0xe6410024  swc1        $f1, 0x24($s2)
    ctx->pc = 0x810f10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
    // 0x810f14: 0xc7a000c4  lwc1        $f0, 0xC4($sp)
    ctx->pc = 0x810f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810f18: 0xe6400028  swc1        $f0, 0x28($s2)
    ctx->pc = 0x810f18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 40), bits); }
    // 0x810f1c: 0xc7a100c8  lwc1        $f1, 0xC8($sp)
    ctx->pc = 0x810f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810f20: 0xe641002c  swc1        $f1, 0x2C($s2)
    ctx->pc = 0x810f20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 44), bits); }
label_810f24:
    // 0x810f24: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x810f24u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x810f28: 0x1ee0ff59  bgtz        $s7, . + 4 + (-0xA7 << 2)
    ctx->pc = 0x810F28u;
    {
        const bool branch_taken_0x810f28 = (GPR_S32(ctx, 23) > 0);
        ctx->pc = 0x810F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810F28u;
        // 0x810f2c: 0x26520030  addiu       $s2, $s2, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810f28) {
            ctx->pc = 0x810C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_810c90;
        }
    }
    ctx->pc = 0x810F30u;
label_810f30:
    // 0x810f30: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x810f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x810f34: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x810f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x810f38: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x810f38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x810f3c: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x810f3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x810f40: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x810f40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x810f44: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x810f44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x810f48: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x810f48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x810f4c: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x810f4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x810f50: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x810f50u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x810f54: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x810f54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x810f58: 0xc7b501a8  lwc1        $f21, 0x1A8($sp)
    ctx->pc = 0x810f58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 424)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x810f5c: 0xc7b401a0  lwc1        $f20, 0x1A0($sp)
    ctx->pc = 0x810f5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x810f60: 0x3e00008  jr          $ra
    ctx->pc = 0x810F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x810F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810F60u;
        // 0x810f64: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810F68u;
}
