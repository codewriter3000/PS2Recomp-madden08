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

// Function: sub_003AEAD8
// Address: 0x3aead8 - 0x3aed38
void sub_003AEAD8_0x3aead8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AEAD8_0x3aead8");
#endif

    switch (ctx->pc) {
        case 0x3aeb20u: goto label_3aeb20;
        case 0x3aeb80u: goto label_3aeb80;
        case 0x3aeb90u: goto label_3aeb90;
        case 0x3aeba0u: goto label_3aeba0;
        case 0x3aebacu: goto label_3aebac;
        case 0x3aebc0u: goto label_3aebc0;
        case 0x3aebdcu: goto label_3aebdc;
        case 0x3aec28u: goto label_3aec28;
        case 0x3aec34u: goto label_3aec34;
        case 0x3aec58u: goto label_3aec58;
        case 0x3aec64u: goto label_3aec64;
        case 0x3aec80u: goto label_3aec80;
        case 0x3aed0cu: goto label_3aed0c;
        case 0x3aed20u: goto label_3aed20;
        default: break;
    }

    ctx->pc = 0x3aead8u;

    // 0x3aead8: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x3aead8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x3aeadc: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x3aeadcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x3aeae0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3aeae0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeae4: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x3aeae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x3aeae8: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x3aeae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x3aeaec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3aeaecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeaf0: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x3aeaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x3aeaf4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3aeaf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeaf8: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x3aeaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x3aeafc: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x3aeafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x3aeb00: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x3aeb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x3aeb04: 0x265500e9  addiu       $s5, $s2, 0xE9
    ctx->pc = 0x3aeb04u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 233));
    // 0x3aeb08: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x3aeb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x3aeb0c: 0x265600d8  addiu       $s6, $s2, 0xD8
    ctx->pc = 0x3aeb0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
    // 0x3aeb10: 0x7fbe0110  sq          $fp, 0x110($sp)
    ctx->pc = 0x3aeb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 30));
    // 0x3aeb14: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3aeb14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3aeb18: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3AEB18u;
    SET_GPR_U32(ctx, 31, 0x3AEB20u);
    ctx->pc = 0x3AEB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEB18u;
    // 0x3aeb1c: 0x265e0048  addiu       $fp, $s2, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3AEB18u, 0x3AEB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEB20u;
label_3aeb20:
    // 0x3aeb20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3aeb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3aeb24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aeb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3aeb28: 0x246315b8  addiu       $v1, $v1, 0x15B8
    ctx->pc = 0x3aeb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5560));
    // 0x3aeb2c: 0x24571b18  addiu       $s7, $v0, 0x1B18
    ctx->pc = 0x3aeb2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 6936));
    // 0x3aeb30: 0xae5000b8  sw          $s0, 0xB8($s2)
    ctx->pc = 0x3aeb30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 184), GPR_U32(ctx, 16));
    // 0x3aeb34: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3aeb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeb38: 0xae5100b4  sw          $s1, 0xB4($s2)
    ctx->pc = 0x3aeb38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 180), GPR_U32(ctx, 17));
    // 0x3aeb3c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3aeb3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeb40: 0xae4000a8  sw          $zero, 0xA8($s2)
    ctx->pc = 0x3aeb40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 0));
    // 0x3aeb44: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x3aeb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3aeb48: 0xae4000ac  sw          $zero, 0xAC($s2)
    ctx->pc = 0x3aeb48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 0));
    // 0x3aeb4c: 0xae4000b0  sw          $zero, 0xB0($s2)
    ctx->pc = 0x3aeb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 176), GPR_U32(ctx, 0));
    // 0x3aeb50: 0xae4000bc  sw          $zero, 0xBC($s2)
    ctx->pc = 0x3aeb50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 0));
    // 0x3aeb54: 0xae4000c0  sw          $zero, 0xC0($s2)
    ctx->pc = 0x3aeb54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 0));
    // 0x3aeb58: 0xae4000c4  sw          $zero, 0xC4($s2)
    ctx->pc = 0x3aeb58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 0));
    // 0x3aeb5c: 0xae4000c8  sw          $zero, 0xC8($s2)
    ctx->pc = 0x3aeb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 0));
    // 0x3aeb60: 0xae4000cc  sw          $zero, 0xCC($s2)
    ctx->pc = 0x3aeb60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 0));
    // 0x3aeb64: 0xae4000d0  sw          $zero, 0xD0($s2)
    ctx->pc = 0x3aeb64u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 0));
    // 0x3aeb68: 0xae4000d4  sw          $zero, 0xD4($s2)
    ctx->pc = 0x3aeb68u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 0));
    // 0x3aeb6c: 0xae4000fc  sw          $zero, 0xFC($s2)
    ctx->pc = 0x3aeb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 0));
    // 0x3aeb70: 0xae400100  sw          $zero, 0x100($s2)
    ctx->pc = 0x3aeb70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 0));
    // 0x3aeb74: 0xae400104  sw          $zero, 0x104($s2)
    ctx->pc = 0x3aeb74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 260), GPR_U32(ctx, 0));
    // 0x3aeb78: 0xc117104  jal         func_45C410
    ctx->pc = 0x3AEB78u;
    SET_GPR_U32(ctx, 31, 0x3AEB80u);
    ctx->pc = 0x3AEB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEB78u;
    // 0x3aeb7c: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3AEB78u, 0x3AEB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEB80u;
label_3aeb80:
    // 0x3aeb80: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3aeb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeb84: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x3aeb84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x3aeb88: 0xc117104  jal         func_45C410
    ctx->pc = 0x3AEB88u;
    SET_GPR_U32(ctx, 31, 0x3AEB90u);
    ctx->pc = 0x3AEB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEB88u;
    // 0x3aeb8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3AEB88u, 0x3AEB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEB90u;
label_3aeb90:
    // 0x3aeb90: 0x8f8343a0  lw          $v1, 0x43A0($gp)
    ctx->pc = 0x3aeb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3aeb94: 0x8c70000c  lw          $s0, 0xC($v1)
    ctx->pc = 0x3aeb94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3aeb98: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3AEB98u;
    SET_GPR_U32(ctx, 31, 0x3AEBA0u);
    ctx->pc = 0x3AEB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEB98u;
    // 0x3aeb9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AEB98u, 0x3AEBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEBA0u;
label_3aeba0:
    // 0x3aeba0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3aeba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aeba4: 0xc0ec18a  jal         func_3B0628
    ctx->pc = 0x3AEBA4u;
    SET_GPR_U32(ctx, 31, 0x3AEBACu);
    ctx->pc = 0x3AEBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEBA4u;
    // 0x3aeba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3AEBA4u, 0x3AEBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEBACu;
label_3aebac:
    // 0x3aebac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3aebacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aebb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aebb4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3aebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aebb8: 0xc0fe078  jal         func_3F81E0
    ctx->pc = 0x3AEBB8u;
    SET_GPR_U32(ctx, 31, 0x3AEBC0u);
    ctx->pc = 0x3AEBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEBB8u;
    // 0x3aebbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3AEBB8u, 0x3AEBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEBC0u;
label_3aebc0:
    // 0x3aebc0: 0x8e4700b4  lw          $a3, 0xB4($s2)
    ctx->pc = 0x3aebc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x3aebc4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aebc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aebc8: 0x8e4800b0  lw          $t0, 0xB0($s2)
    ctx->pc = 0x3aebc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x3aebcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3aebccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aebd0: 0x8e4900b8  lw          $t1, 0xB8($s2)
    ctx->pc = 0x3aebd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 184)));
    // 0x3aebd4: 0xc0fe23c  jal         func_3F88F0
    ctx->pc = 0x3AEBD4u;
    SET_GPR_U32(ctx, 31, 0x3AEBDCu);
    ctx->pc = 0x3AEBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEBD4u;
    // 0x3aebd8: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F88F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F88F0u, 0x3AEBD4u, 0x3AEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEBDCu;
label_3aebdc:
    // 0x3aebdc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AEBDCu;
    {
        const bool branch_taken_0x3aebdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aebdc) {
            ctx->pc = 0x3AEBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AEBDCu;
            // 0x3aebe0: 0x8e48005c  lw          $t0, 0x5C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AEBF0u;
            goto label_3aebf0;
        }
    }
    ctx->pc = 0x3AEBE4u;
    // 0x3aebe4: 0x8e42005c  lw          $v0, 0x5C($s2)
    ctx->pc = 0x3aebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x3aebe8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x3AEBE8u;
    {
        const bool branch_taken_0x3aebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEBE8u;
        // 0x3aebec: 0xae4200c0  sw          $v0, 0xC0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aebe8) {
            ctx->pc = 0x3AECA8u;
            goto label_3aeca8;
        }
    }
    ctx->pc = 0x3AEBF0u;
label_3aebf0:
    // 0x3aebf0: 0x26490088  addiu       $t1, $s2, 0x88
    ctx->pc = 0x3aebf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 136));
    // 0x3aebf4: 0x8e430058  lw          $v1, 0x58($s2)
    ctx->pc = 0x3aebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x3aebf8: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3aebf8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3aebfc: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x3aebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x3aec00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3aec00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec04: 0x8e470060  lw          $a3, 0x60($s2)
    ctx->pc = 0x3aec04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x3aec08: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec0c: 0xae4800c0  sw          $t0, 0xC0($s2)
    ctx->pc = 0x3aec0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 192), GPR_U32(ctx, 8));
    // 0x3aec10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3aec10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec14: 0xae490100  sw          $t1, 0x100($s2)
    ctx->pc = 0x3aec14u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 256), GPR_U32(ctx, 9));
    // 0x3aec18: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x3aec18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x3aec1c: 0xae4300bc  sw          $v1, 0xBC($s2)
    ctx->pc = 0x3aec1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 188), GPR_U32(ctx, 3));
    // 0x3aec20: 0xc0fe162  jal         func_3F8588
    ctx->pc = 0x3AEC20u;
    SET_GPR_U32(ctx, 31, 0x3AEC28u);
    ctx->pc = 0x3AEC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEC20u;
    // 0x3aec24: 0xae4200ac  sw          $v0, 0xAC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8588u, 0x3AEC20u, 0x3AEC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEC28u;
label_3aec28:
    // 0x3aec28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3aec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec2c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3AEC2Cu;
    SET_GPR_U32(ctx, 31, 0x3AEC34u);
    ctx->pc = 0x3AEC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEC2Cu;
    // 0x3aec30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3AEC2Cu, 0x3AEC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEC34u;
label_3aec34:
    // 0x3aec34: 0x8e430060  lw          $v1, 0x60($s2)
    ctx->pc = 0x3aec34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x3aec38: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3aec38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec3c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x3aec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3aec40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aec40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec44: 0x8e470064  lw          $a3, 0x64($s2)
    ctx->pc = 0x3aec44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x3aec48: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3aec48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec4c: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x3aec4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x3aec50: 0xc0fe162  jal         func_3F8588
    ctx->pc = 0x3AEC50u;
    SET_GPR_U32(ctx, 31, 0x3AEC58u);
    ctx->pc = 0x3AEC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEC50u;
    // 0x3aec54: 0xae4200cc  sw          $v0, 0xCC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8588u, 0x3AEC50u, 0x3AEC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEC58u;
label_3aec58:
    // 0x3aec58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3aec58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec5c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3AEC5Cu;
    SET_GPR_U32(ctx, 31, 0x3AEC64u);
    ctx->pc = 0x3AEC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEC5Cu;
    // 0x3aec60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3AEC5Cu, 0x3AEC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEC64u;
label_3aec64:
    // 0x3aec64: 0x8e430064  lw          $v1, 0x64($s2)
    ctx->pc = 0x3aec64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x3aec68: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3aec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec6c: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x3aec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x3aec70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aec70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec74: 0xae4300d0  sw          $v1, 0xD0($s2)
    ctx->pc = 0x3aec74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 3));
    // 0x3aec78: 0xc0fe2a0  jal         func_3F8A80
    ctx->pc = 0x3AEC78u;
    SET_GPR_U32(ctx, 31, 0x3AEC80u);
    ctx->pc = 0x3AEC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEC78u;
    // 0x3aec7c: 0xae4200d4  sw          $v0, 0xD4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8A80u, 0x3AEC78u, 0x3AEC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEC80u;
label_3aec80:
    // 0x3aec80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3aec80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aec84: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x3aec84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x3aec88: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AEC88u;
    {
        const bool branch_taken_0x3aec88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEC88u;
        // 0x3aec8c: 0xae4300c4  sw          $v1, 0xC4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 196), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aec88) {
            ctx->pc = 0x3AEC98u;
            goto label_3aec98;
        }
    }
    ctx->pc = 0x3AEC90u;
    // 0x3aec90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3AEC90u;
    {
        const bool branch_taken_0x3aec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEC90u;
        // 0x3aec94: 0xae5500fc  sw          $s5, 0xFC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aec90) {
            ctx->pc = 0x3AECA8u;
            goto label_3aeca8;
        }
    }
    ctx->pc = 0x3AEC98u;
label_3aec98:
    // 0x3aec98: 0x8e4200c8  lw          $v0, 0xC8($s2)
    ctx->pc = 0x3aec98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 200)));
    // 0x3aec9c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3AEC9Cu;
    {
        const bool branch_taken_0x3aec9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3aec9c) {
            ctx->pc = 0x3AECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AEC9Cu;
            // 0x3aeca0: 0xae5700fc  sw          $s7, 0xFC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AECA8u;
            goto label_3aeca8;
        }
    }
    ctx->pc = 0x3AECA4u;
    // 0x3aeca4: 0xae5600fc  sw          $s6, 0xFC($s2)
    ctx->pc = 0x3aeca4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 252), GPR_U32(ctx, 22));
label_3aeca8:
    // 0x3aeca8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3aeca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aecac: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x3aecacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3aecb0: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x3aecb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3aecb4: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x3aecb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3aecb8: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x3aecb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3aecbc: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x3aecbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3aecc0: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x3aecc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3aecc4: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x3aecc4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3aecc8: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x3aecc8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3aeccc: 0x7bbe0110  lq          $fp, 0x110($sp)
    ctx->pc = 0x3aecccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3aecd0: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3aecd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3aecd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AECD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AECD4u;
        // 0x3aecd8: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AECD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AECDCu;
    // 0x3aecdc: 0x0  nop
    ctx->pc = 0x3aecdcu;
    // NOP
    // 0x3aece0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aece4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aece4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aece8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aecec: 0x244215b8  addiu       $v0, $v0, 0x15B8
    ctx->pc = 0x3aececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5560));
    // 0x3aecf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aecf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aecf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aecf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aecf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aecfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aecfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aed00: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aed00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aed04: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AED04u;
    SET_GPR_U32(ctx, 31, 0x3AED0Cu);
    ctx->pc = 0x3AED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AED04u;
    // 0x3aed08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AED04u, 0x3AED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AED0Cu;
label_3aed0c:
    // 0x3aed0c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aed0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aed10: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AED10u;
    {
        const bool branch_taken_0x3aed10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED10u;
        // 0x3aed14: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aed10) {
            ctx->pc = 0x3AED24u;
            goto label_3aed24;
        }
    }
    ctx->pc = 0x3AED18u;
    // 0x3aed18: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AED18u;
    SET_GPR_U32(ctx, 31, 0x3AED20u);
    ctx->pc = 0x3AED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AED18u;
    // 0x3aed1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AED18u, 0x3AED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AED20u;
label_3aed20:
    // 0x3aed20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aed20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aed24:
    // 0x3aed24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aed24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aed28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aed28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aed2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AED2Cu;
        // 0x3aed30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AED2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AED34u;
    // 0x3aed34: 0x0  nop
    ctx->pc = 0x3aed34u;
    // NOP
}
