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

// Function: sub_00457E48
// Address: 0x457e48 - 0x457f98
void sub_00457E48_0x457e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457E48_0x457e48");
#endif

    switch (ctx->pc) {
        case 0x457e48u: goto label_457e48;
        case 0x457e4cu: goto label_457e4c;
        case 0x457e50u: goto label_457e50;
        case 0x457e54u: goto label_457e54;
        case 0x457e58u: goto label_457e58;
        case 0x457e5cu: goto label_457e5c;
        case 0x457e60u: goto label_457e60;
        case 0x457e64u: goto label_457e64;
        case 0x457e68u: goto label_457e68;
        case 0x457e6cu: goto label_457e6c;
        case 0x457e70u: goto label_457e70;
        case 0x457e74u: goto label_457e74;
        case 0x457e78u: goto label_457e78;
        case 0x457e7cu: goto label_457e7c;
        case 0x457e80u: goto label_457e80;
        case 0x457e84u: goto label_457e84;
        case 0x457e88u: goto label_457e88;
        case 0x457e8cu: goto label_457e8c;
        case 0x457e90u: goto label_457e90;
        case 0x457e94u: goto label_457e94;
        case 0x457e98u: goto label_457e98;
        case 0x457e9cu: goto label_457e9c;
        case 0x457ea0u: goto label_457ea0;
        case 0x457ea4u: goto label_457ea4;
        case 0x457ea8u: goto label_457ea8;
        case 0x457eacu: goto label_457eac;
        case 0x457eb0u: goto label_457eb0;
        case 0x457eb4u: goto label_457eb4;
        case 0x457eb8u: goto label_457eb8;
        case 0x457ebcu: goto label_457ebc;
        case 0x457ec0u: goto label_457ec0;
        case 0x457ec4u: goto label_457ec4;
        case 0x457ec8u: goto label_457ec8;
        case 0x457eccu: goto label_457ecc;
        case 0x457ed0u: goto label_457ed0;
        case 0x457ed4u: goto label_457ed4;
        case 0x457ed8u: goto label_457ed8;
        case 0x457edcu: goto label_457edc;
        case 0x457ee0u: goto label_457ee0;
        case 0x457ee4u: goto label_457ee4;
        case 0x457ee8u: goto label_457ee8;
        case 0x457eecu: goto label_457eec;
        case 0x457ef0u: goto label_457ef0;
        case 0x457ef4u: goto label_457ef4;
        case 0x457ef8u: goto label_457ef8;
        case 0x457efcu: goto label_457efc;
        case 0x457f00u: goto label_457f00;
        case 0x457f04u: goto label_457f04;
        case 0x457f08u: goto label_457f08;
        case 0x457f0cu: goto label_457f0c;
        case 0x457f10u: goto label_457f10;
        case 0x457f14u: goto label_457f14;
        case 0x457f18u: goto label_457f18;
        case 0x457f1cu: goto label_457f1c;
        case 0x457f20u: goto label_457f20;
        case 0x457f24u: goto label_457f24;
        case 0x457f28u: goto label_457f28;
        case 0x457f2cu: goto label_457f2c;
        case 0x457f30u: goto label_457f30;
        case 0x457f34u: goto label_457f34;
        case 0x457f38u: goto label_457f38;
        case 0x457f3cu: goto label_457f3c;
        case 0x457f40u: goto label_457f40;
        case 0x457f44u: goto label_457f44;
        case 0x457f48u: goto label_457f48;
        case 0x457f4cu: goto label_457f4c;
        case 0x457f50u: goto label_457f50;
        case 0x457f54u: goto label_457f54;
        case 0x457f58u: goto label_457f58;
        case 0x457f5cu: goto label_457f5c;
        case 0x457f60u: goto label_457f60;
        case 0x457f64u: goto label_457f64;
        case 0x457f68u: goto label_457f68;
        case 0x457f6cu: goto label_457f6c;
        case 0x457f70u: goto label_457f70;
        case 0x457f74u: goto label_457f74;
        case 0x457f78u: goto label_457f78;
        case 0x457f7cu: goto label_457f7c;
        case 0x457f80u: goto label_457f80;
        case 0x457f84u: goto label_457f84;
        case 0x457f88u: goto label_457f88;
        case 0x457f8cu: goto label_457f8c;
        case 0x457f90u: goto label_457f90;
        case 0x457f94u: goto label_457f94;
        default: break;
    }

    ctx->pc = 0x457e48u;

label_457e48:
    // 0x457e48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x457e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_457e4c:
    // 0x457e4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x457e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_457e50:
    // 0x457e50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x457e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_457e54:
    // 0x457e54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x457e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_457e58:
    // 0x457e58: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x457e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_457e5c:
    // 0x457e5c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x457e5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_457e60:
    // 0x457e60: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x457e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_457e64:
    // 0x457e64: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x457e64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_457e68:
    // 0x457e68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x457e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_457e6c:
    // 0x457e6c: 0x12700041  beq         $s3, $s0, . + 4 + (0x41 << 2)
label_457e70:
    if (ctx->pc == 0x457E70u) {
        ctx->pc = 0x457E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E6Cu;
        // 0x457e70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E74u;
        goto label_457e74;
    }
    ctx->pc = 0x457E6Cu;
    {
        const bool branch_taken_0x457e6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x457E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E6Cu;
        // 0x457e70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457e6c) {
            ctx->pc = 0x457F74u;
            goto label_457f74;
        }
    }
    ctx->pc = 0x457E74u;
label_457e74:
    // 0x457e74: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x457e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_457e78:
    // 0x457e78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x457e78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457e7c:
    // 0x457e7c: 0xc115fe6  jal         func_457F98
label_457e80:
    if (ctx->pc == 0x457E80u) {
        ctx->pc = 0x457E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E7Cu;
        // 0x457e80: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E84u;
        goto label_457e84;
    }
    ctx->pc = 0x457E7Cu;
    SET_GPR_U32(ctx, 31, 0x457E84u);
    ctx->pc = 0x457E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457E7Cu;
    // 0x457e80: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457F98u, 0x457E7Cu, 0x457E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457E84u;
label_457e84:
    // 0x457e84: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x457e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_457e88:
    // 0x457e88: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x457e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_457e8c:
    // 0x457e8c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x457e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_457e90:
    // 0x457e90: 0x40f809  jalr        $v0
label_457e94:
    if (ctx->pc == 0x457E94u) {
        ctx->pc = 0x457E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E90u;
        // 0x457e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457E98u;
        goto label_457e98;
    }
    ctx->pc = 0x457E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x457E98u);
        ctx->pc = 0x457E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457E90u;
        // 0x457e94: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457E90u, 0x457E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457E98u;
label_457e98:
    // 0x457e98: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x457e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_457e9c:
    // 0x457e9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x457e9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457ea0:
    // 0x457ea0: 0xc0f71e6  jal         func_3DC798
label_457ea4:
    if (ctx->pc == 0x457EA4u) {
        ctx->pc = 0x457EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EA0u;
        // 0x457ea4: 0x8e650014  lw          $a1, 0x14($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457EA8u;
        goto label_457ea8;
    }
    ctx->pc = 0x457EA0u;
    SET_GPR_U32(ctx, 31, 0x457EA8u);
    ctx->pc = 0x457EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457EA0u;
    // 0x457ea4: 0x8e650014  lw          $a1, 0x14($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x457EA0u, 0x457EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457EA8u;
label_457ea8:
    // 0x457ea8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x457ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_457eac:
    // 0x457eac: 0x50600032  beql        $v1, $zero, . + 4 + (0x32 << 2)
label_457eb0:
    if (ctx->pc == 0x457EB0u) {
        ctx->pc = 0x457EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EACu;
        // 0x457eb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457EB4u;
        goto label_457eb4;
    }
    ctx->pc = 0x457EACu;
    {
        const bool branch_taken_0x457eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x457eac) {
            ctx->pc = 0x457EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457EACu;
            // 0x457eb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x457F78u;
            goto label_457f78;
        }
    }
    ctx->pc = 0x457EB4u;
label_457eb4:
    // 0x457eb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x457eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_457eb8:
    // 0x457eb8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_457ebc:
    if (ctx->pc == 0x457EBCu) {
        ctx->pc = 0x457EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EB8u;
        // 0x457ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457EC0u;
        goto label_457ec0;
    }
    ctx->pc = 0x457EB8u;
    {
        const bool branch_taken_0x457eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x457EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EB8u;
        // 0x457ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457eb8) {
            ctx->pc = 0x457F74u;
            goto label_457f74;
        }
    }
    ctx->pc = 0x457EC0u;
label_457ec0:
    // 0x457ec0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x457ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
label_457ec4:
    // 0x457ec4: 0x8e12000c  lw          $s2, 0xC($s0)
    ctx->pc = 0x457ec4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_457ec8:
    // 0x457ec8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x457ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_457ecc:
    // 0x457ecc: 0x0  nop
    ctx->pc = 0x457eccu;
    // NOP
label_457ed0:
    // 0x457ed0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x457ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_457ed4:
    // 0x457ed4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x457ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457ed8:
    // 0x457ed8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x457ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457edc:
    // 0x457edc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x457edcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_457ee0:
    // 0x457ee0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x457ee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457ee4:
    // 0x457ee4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x457ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_457ee8:
    // 0x457ee8: 0x40f809  jalr        $v0
label_457eec:
    if (ctx->pc == 0x457EECu) {
        ctx->pc = 0x457EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EE8u;
        // 0x457eec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457EF0u;
        goto label_457ef0;
    }
    ctx->pc = 0x457EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x457EF0u);
        ctx->pc = 0x457EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EE8u;
        // 0x457eec: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457EE8u, 0x457EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457EF0u;
label_457ef0:
    // 0x457ef0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x457ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_457ef4:
    // 0x457ef4: 0xc1eb99e  jal         func_7AE678
label_457ef8:
    if (ctx->pc == 0x457EF8u) {
        ctx->pc = 0x457EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457EF4u;
        // 0x457ef8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457EFCu;
        goto label_457efc;
    }
    ctx->pc = 0x457EF4u;
    SET_GPR_U32(ctx, 31, 0x457EFCu);
    ctx->pc = 0x457EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457EF4u;
    // 0x457ef8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x457EF4u, 0x457EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457EFCu;
label_457efc:
    // 0x457efc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x457efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_457f00:
    // 0x457f00: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x457f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_457f04:
    // 0x457f04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x457f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457f08:
    // 0x457f08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x457f08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457f0c:
    // 0x457f0c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x457f0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_457f10:
    // 0x457f10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x457f10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457f14:
    // 0x457f14: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x457f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_457f18:
    // 0x457f18: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x457f18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_457f1c:
    // 0x457f1c: 0x40f809  jalr        $v0
label_457f20:
    if (ctx->pc == 0x457F20u) {
        ctx->pc = 0x457F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F1Cu;
        // 0x457f20: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F24u;
        goto label_457f24;
    }
    ctx->pc = 0x457F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x457F24u);
        ctx->pc = 0x457F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F1Cu;
        // 0x457f20: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457F1Cu, 0x457F24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x457F24u;
label_457f24:
    // 0x457f24: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x457f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_457f28:
    // 0x457f28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x457f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_457f2c:
    // 0x457f2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x457f2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_457f30:
    // 0x457f30: 0xc1eb55c  jal         func_7AD570
label_457f34:
    if (ctx->pc == 0x457F34u) {
        ctx->pc = 0x457F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F30u;
        // 0x457f34: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F38u;
        goto label_457f38;
    }
    ctx->pc = 0x457F30u;
    SET_GPR_U32(ctx, 31, 0x457F38u);
    ctx->pc = 0x457F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457F30u;
    // 0x457f34: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x457F30u, 0x457F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457F38u;
label_457f38:
    // 0x457f38: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x457f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_457f3c:
    // 0x457f3c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x457f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_457f40:
    // 0x457f40: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x457f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_457f44:
    // 0x457f44: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x457f44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_457f48:
    // 0x457f48: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x457f48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_457f4c:
    // 0x457f4c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x457f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_457f50:
    // 0x457f50: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_457f54:
    if (ctx->pc == 0x457F54u) {
        ctx->pc = 0x457F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F50u;
        // 0x457f54: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F58u;
        goto label_457f58;
    }
    ctx->pc = 0x457F50u;
    {
        const bool branch_taken_0x457f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x457f50) {
            ctx->pc = 0x457F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457F50u;
            // 0x457f54: 0x8e620010  lw          $v0, 0x10($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x457F60u;
            goto label_457f60;
        }
    }
    ctx->pc = 0x457F58u;
label_457f58:
    // 0x457f58: 0x10000002  b           . + 4 + (0x2 << 2)
label_457f5c:
    if (ctx->pc == 0x457F5Cu) {
        ctx->pc = 0x457F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F58u;
        // 0x457f5c: 0xae71000c  sw          $s1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F60u;
        goto label_457f60;
    }
    ctx->pc = 0x457F58u;
    {
        const bool branch_taken_0x457f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x457F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F58u;
        // 0x457f5c: 0xae71000c  sw          $s1, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457f58) {
            ctx->pc = 0x457F64u;
            goto label_457f64;
        }
    }
    ctx->pc = 0x457F60u;
label_457f60:
    // 0x457f60: 0xac51000c  sw          $s1, 0xC($v0)
    ctx->pc = 0x457f60u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 17));
label_457f64:
    // 0x457f64: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x457f64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
label_457f68:
    // 0x457f68: 0x8e52000c  lw          $s2, 0xC($s2)
    ctx->pc = 0x457f68u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_457f6c:
    // 0x457f6c: 0x5640ffd8  bnel        $s2, $zero, . + 4 + (-0x28 << 2)
label_457f70:
    if (ctx->pc == 0x457F70u) {
        ctx->pc = 0x457F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F6Cu;
        // 0x457f70: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F74u;
        goto label_457f74;
    }
    ctx->pc = 0x457F6Cu;
    {
        const bool branch_taken_0x457f6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x457f6c) {
            ctx->pc = 0x457F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457F6Cu;
            // 0x457f70: 0x8e830000  lw          $v1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x457ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_457ed0;
        }
    }
    ctx->pc = 0x457F74u;
label_457f74:
    // 0x457f74: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x457f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_457f78:
    // 0x457f78: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x457f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_457f7c:
    // 0x457f7c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x457f7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_457f80:
    // 0x457f80: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x457f80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_457f84:
    // 0x457f84: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x457f84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_457f88:
    // 0x457f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_457f8c:
    // 0x457f8c: 0x3e00008  jr          $ra
label_457f90:
    if (ctx->pc == 0x457F90u) {
        ctx->pc = 0x457F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F8Cu;
        // 0x457f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x457F94u;
        goto label_457f94;
    }
    ctx->pc = 0x457F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457F8Cu;
        // 0x457f90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457F94u;
label_457f94:
    // 0x457f94: 0x0  nop
    ctx->pc = 0x457f94u;
    // NOP
}
