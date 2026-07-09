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

// Function: sub_003CFBD0
// Address: 0x3cfbd0 - 0x3cfde8
void sub_003CFBD0_0x3cfbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CFBD0_0x3cfbd0");
#endif

    switch (ctx->pc) {
        case 0x3cfbd0u: goto label_3cfbd0;
        case 0x3cfbd4u: goto label_3cfbd4;
        case 0x3cfbd8u: goto label_3cfbd8;
        case 0x3cfbdcu: goto label_3cfbdc;
        case 0x3cfbe0u: goto label_3cfbe0;
        case 0x3cfbe4u: goto label_3cfbe4;
        case 0x3cfbe8u: goto label_3cfbe8;
        case 0x3cfbecu: goto label_3cfbec;
        case 0x3cfbf0u: goto label_3cfbf0;
        case 0x3cfbf4u: goto label_3cfbf4;
        case 0x3cfbf8u: goto label_3cfbf8;
        case 0x3cfbfcu: goto label_3cfbfc;
        case 0x3cfc00u: goto label_3cfc00;
        case 0x3cfc04u: goto label_3cfc04;
        case 0x3cfc08u: goto label_3cfc08;
        case 0x3cfc0cu: goto label_3cfc0c;
        case 0x3cfc10u: goto label_3cfc10;
        case 0x3cfc14u: goto label_3cfc14;
        case 0x3cfc18u: goto label_3cfc18;
        case 0x3cfc1cu: goto label_3cfc1c;
        case 0x3cfc20u: goto label_3cfc20;
        case 0x3cfc24u: goto label_3cfc24;
        case 0x3cfc28u: goto label_3cfc28;
        case 0x3cfc2cu: goto label_3cfc2c;
        case 0x3cfc30u: goto label_3cfc30;
        case 0x3cfc34u: goto label_3cfc34;
        case 0x3cfc38u: goto label_3cfc38;
        case 0x3cfc3cu: goto label_3cfc3c;
        case 0x3cfc40u: goto label_3cfc40;
        case 0x3cfc44u: goto label_3cfc44;
        case 0x3cfc48u: goto label_3cfc48;
        case 0x3cfc4cu: goto label_3cfc4c;
        case 0x3cfc50u: goto label_3cfc50;
        case 0x3cfc54u: goto label_3cfc54;
        case 0x3cfc58u: goto label_3cfc58;
        case 0x3cfc5cu: goto label_3cfc5c;
        case 0x3cfc60u: goto label_3cfc60;
        case 0x3cfc64u: goto label_3cfc64;
        case 0x3cfc68u: goto label_3cfc68;
        case 0x3cfc6cu: goto label_3cfc6c;
        case 0x3cfc70u: goto label_3cfc70;
        case 0x3cfc74u: goto label_3cfc74;
        case 0x3cfc78u: goto label_3cfc78;
        case 0x3cfc7cu: goto label_3cfc7c;
        case 0x3cfc80u: goto label_3cfc80;
        case 0x3cfc84u: goto label_3cfc84;
        case 0x3cfc88u: goto label_3cfc88;
        case 0x3cfc8cu: goto label_3cfc8c;
        case 0x3cfc90u: goto label_3cfc90;
        case 0x3cfc94u: goto label_3cfc94;
        case 0x3cfc98u: goto label_3cfc98;
        case 0x3cfc9cu: goto label_3cfc9c;
        case 0x3cfca0u: goto label_3cfca0;
        case 0x3cfca4u: goto label_3cfca4;
        case 0x3cfca8u: goto label_3cfca8;
        case 0x3cfcacu: goto label_3cfcac;
        case 0x3cfcb0u: goto label_3cfcb0;
        case 0x3cfcb4u: goto label_3cfcb4;
        case 0x3cfcb8u: goto label_3cfcb8;
        case 0x3cfcbcu: goto label_3cfcbc;
        case 0x3cfcc0u: goto label_3cfcc0;
        case 0x3cfcc4u: goto label_3cfcc4;
        case 0x3cfcc8u: goto label_3cfcc8;
        case 0x3cfcccu: goto label_3cfccc;
        case 0x3cfcd0u: goto label_3cfcd0;
        case 0x3cfcd4u: goto label_3cfcd4;
        case 0x3cfcd8u: goto label_3cfcd8;
        case 0x3cfcdcu: goto label_3cfcdc;
        case 0x3cfce0u: goto label_3cfce0;
        case 0x3cfce4u: goto label_3cfce4;
        case 0x3cfce8u: goto label_3cfce8;
        case 0x3cfcecu: goto label_3cfcec;
        case 0x3cfcf0u: goto label_3cfcf0;
        case 0x3cfcf4u: goto label_3cfcf4;
        case 0x3cfcf8u: goto label_3cfcf8;
        case 0x3cfcfcu: goto label_3cfcfc;
        case 0x3cfd00u: goto label_3cfd00;
        case 0x3cfd04u: goto label_3cfd04;
        case 0x3cfd08u: goto label_3cfd08;
        case 0x3cfd0cu: goto label_3cfd0c;
        case 0x3cfd10u: goto label_3cfd10;
        case 0x3cfd14u: goto label_3cfd14;
        case 0x3cfd18u: goto label_3cfd18;
        case 0x3cfd1cu: goto label_3cfd1c;
        case 0x3cfd20u: goto label_3cfd20;
        case 0x3cfd24u: goto label_3cfd24;
        case 0x3cfd28u: goto label_3cfd28;
        case 0x3cfd2cu: goto label_3cfd2c;
        case 0x3cfd30u: goto label_3cfd30;
        case 0x3cfd34u: goto label_3cfd34;
        case 0x3cfd38u: goto label_3cfd38;
        case 0x3cfd3cu: goto label_3cfd3c;
        case 0x3cfd40u: goto label_3cfd40;
        case 0x3cfd44u: goto label_3cfd44;
        case 0x3cfd48u: goto label_3cfd48;
        case 0x3cfd4cu: goto label_3cfd4c;
        case 0x3cfd50u: goto label_3cfd50;
        case 0x3cfd54u: goto label_3cfd54;
        case 0x3cfd58u: goto label_3cfd58;
        case 0x3cfd5cu: goto label_3cfd5c;
        case 0x3cfd60u: goto label_3cfd60;
        case 0x3cfd64u: goto label_3cfd64;
        case 0x3cfd68u: goto label_3cfd68;
        case 0x3cfd6cu: goto label_3cfd6c;
        case 0x3cfd70u: goto label_3cfd70;
        case 0x3cfd74u: goto label_3cfd74;
        case 0x3cfd78u: goto label_3cfd78;
        case 0x3cfd7cu: goto label_3cfd7c;
        case 0x3cfd80u: goto label_3cfd80;
        case 0x3cfd84u: goto label_3cfd84;
        case 0x3cfd88u: goto label_3cfd88;
        case 0x3cfd8cu: goto label_3cfd8c;
        case 0x3cfd90u: goto label_3cfd90;
        case 0x3cfd94u: goto label_3cfd94;
        case 0x3cfd98u: goto label_3cfd98;
        case 0x3cfd9cu: goto label_3cfd9c;
        case 0x3cfda0u: goto label_3cfda0;
        case 0x3cfda4u: goto label_3cfda4;
        case 0x3cfda8u: goto label_3cfda8;
        case 0x3cfdacu: goto label_3cfdac;
        case 0x3cfdb0u: goto label_3cfdb0;
        case 0x3cfdb4u: goto label_3cfdb4;
        case 0x3cfdb8u: goto label_3cfdb8;
        case 0x3cfdbcu: goto label_3cfdbc;
        case 0x3cfdc0u: goto label_3cfdc0;
        case 0x3cfdc4u: goto label_3cfdc4;
        case 0x3cfdc8u: goto label_3cfdc8;
        case 0x3cfdccu: goto label_3cfdcc;
        case 0x3cfdd0u: goto label_3cfdd0;
        case 0x3cfdd4u: goto label_3cfdd4;
        case 0x3cfdd8u: goto label_3cfdd8;
        case 0x3cfddcu: goto label_3cfddc;
        case 0x3cfde0u: goto label_3cfde0;
        case 0x3cfde4u: goto label_3cfde4;
        default: break;
    }

    ctx->pc = 0x3cfbd0u;

label_3cfbd0:
    // 0x3cfbd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cfbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cfbd4:
    // 0x3cfbd4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cfbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cfbd8:
    // 0x3cfbd8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3cfbd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfbdc:
    // 0x3cfbdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cfbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cfbe0:
    // 0x3cfbe0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cfbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cfbe4:
    // 0x3cfbe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cfbe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cfbe8:
    // 0x3cfbe8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cfbe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cfbec:
    // 0x3cfbec: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3cfbecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cfbf0:
    // 0x3cfbf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfbf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfbf4:
    // 0x3cfbf4: 0xc115cd0  jal         func_457340
label_3cfbf8:
    if (ctx->pc == 0x3CFBF8u) {
        ctx->pc = 0x3CFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBF4u;
        // 0x3cfbf8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFBFCu;
        goto label_3cfbfc;
    }
    ctx->pc = 0x3CFBF4u;
    SET_GPR_U32(ctx, 31, 0x3CFBFCu);
    ctx->pc = 0x3CFBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFBF4u;
    // 0x3cfbf8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CFBF4u, 0x3CFBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFBFCu;
label_3cfbfc:
    // 0x3cfbfc: 0xc1197a4  jal         func_465E90
label_3cfc00:
    if (ctx->pc == 0x3CFC00u) {
        ctx->pc = 0x3CFC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFBFCu;
        // 0x3cfc00: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC04u;
        goto label_3cfc04;
    }
    ctx->pc = 0x3CFBFCu;
    SET_GPR_U32(ctx, 31, 0x3CFC04u);
    ctx->pc = 0x3CFC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFBFCu;
    // 0x3cfc00: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CFBFCu, 0x3CFC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFC04u;
label_3cfc04:
    // 0x3cfc04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cfc04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cfc08:
    // 0x3cfc08: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cfc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cfc0c:
    // 0x3cfc0c: 0x246342a0  addiu       $v1, $v1, 0x42A0
    ctx->pc = 0x3cfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17056));
label_3cfc10:
    // 0x3cfc10: 0x244242d0  addiu       $v0, $v0, 0x42D0
    ctx->pc = 0x3cfc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17104));
label_3cfc14:
    // 0x3cfc14: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cfc18:
    // 0x3cfc18: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x3cfc18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_3cfc1c:
    // 0x3cfc1c: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x3cfc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
label_3cfc20:
    // 0x3cfc20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cfc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cfc24:
    // 0x3cfc24: 0xae72001c  sw          $s2, 0x1C($s3)
    ctx->pc = 0x3cfc24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 18));
label_3cfc28:
    // 0x3cfc28: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x3cfc28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_3cfc2c:
    // 0x3cfc2c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x3cfc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_3cfc30:
    // 0x3cfc30: 0xc115d28  jal         func_4574A0
label_3cfc34:
    if (ctx->pc == 0x3CFC34u) {
        ctx->pc = 0x3CFC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC30u;
        // 0x3cfc34: 0xae650014  sw          $a1, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC38u;
        goto label_3cfc38;
    }
    ctx->pc = 0x3CFC30u;
    SET_GPR_U32(ctx, 31, 0x3CFC38u);
    ctx->pc = 0x3CFC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFC30u;
    // 0x3cfc34: 0xae650014  sw          $a1, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CFC30u, 0x3CFC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFC38u;
label_3cfc38:
    // 0x3cfc38: 0x3c06003d  lui         $a2, 0x3D
    ctx->pc = 0x3cfc38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)61 << 16));
label_3cfc3c:
    // 0x3cfc3c: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x3cfc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_3cfc40:
    // 0x3cfc40: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x3cfc40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_3cfc44:
    // 0x3cfc44: 0x24c6fd38  addiu       $a2, $a2, -0x2C8
    ctx->pc = 0x3cfc44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966584));
label_3cfc48:
    // 0x3cfc48: 0xc0f9672  jal         func_3E59C8
label_3cfc4c:
    if (ctx->pc == 0x3CFC4Cu) {
        ctx->pc = 0x3CFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC48u;
        // 0x3cfc4c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC50u;
        goto label_3cfc50;
    }
    ctx->pc = 0x3CFC48u;
    SET_GPR_U32(ctx, 31, 0x3CFC50u);
    ctx->pc = 0x3CFC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFC48u;
    // 0x3cfc4c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E59C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E59C8u, 0x3CFC48u, 0x3CFC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFC50u;
label_3cfc50:
    // 0x3cfc50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cfc54:
    if (ctx->pc == 0x3CFC54u) {
        ctx->pc = 0x3CFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC50u;
        // 0x3cfc54: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC58u;
        goto label_3cfc58;
    }
    ctx->pc = 0x3CFC50u;
    {
        const bool branch_taken_0x3cfc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC50u;
        // 0x3cfc54: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfc50) {
            ctx->pc = 0x3CFC5Cu;
            goto label_3cfc5c;
        }
    }
    ctx->pc = 0x3CFC58u;
label_3cfc58:
    // 0x3cfc58: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x3cfc58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_3cfc5c:
    // 0x3cfc5c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3cfc5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cfc60:
    // 0x3cfc60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cfc60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cfc64:
    // 0x3cfc64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cfc64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cfc68:
    // 0x3cfc68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cfc68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cfc6c:
    // 0x3cfc6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cfc6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfc70:
    // 0x3cfc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfc74:
    // 0x3cfc74: 0x3e00008  jr          $ra
label_3cfc78:
    if (ctx->pc == 0x3CFC78u) {
        ctx->pc = 0x3CFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC74u;
        // 0x3cfc78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC7Cu;
        goto label_3cfc7c;
    }
    ctx->pc = 0x3CFC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC74u;
        // 0x3cfc78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFC7Cu;
label_3cfc7c:
    // 0x3cfc7c: 0x0  nop
    ctx->pc = 0x3cfc7cu;
    // NOP
label_3cfc80:
    // 0x3cfc80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfc84:
    // 0x3cfc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfc88:
    // 0x3cfc88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfc8c:
    // 0x3cfc8c: 0x8c900014  lw          $s0, 0x14($a0)
    ctx->pc = 0x3cfc8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3cfc90:
    // 0x3cfc90: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3cfc94:
    if (ctx->pc == 0x3CFC94u) {
        ctx->pc = 0x3CFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC90u;
        // 0x3cfc94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFC98u;
        goto label_3cfc98;
    }
    ctx->pc = 0x3CFC90u;
    {
        const bool branch_taken_0x3cfc90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFC90u;
        // 0x3cfc94: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfc90) {
            ctx->pc = 0x3CFCA4u;
            goto label_3cfca4;
        }
    }
    ctx->pc = 0x3CFC98u;
label_3cfc98:
    // 0x3cfc98: 0xc115d3c  jal         func_4574F0
label_3cfc9c:
    if (ctx->pc == 0x3CFC9Cu) {
        ctx->pc = 0x3CFCA0u;
        goto label_3cfca0;
    }
    ctx->pc = 0x3CFC98u;
    SET_GPR_U32(ctx, 31, 0x3CFCA0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFC98u, 0x3CFCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCA0u;
label_3cfca0:
    // 0x3cfca0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cfca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cfca4:
    // 0x3cfca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfca8:
    // 0x3cfca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfcac:
    // 0x3cfcac: 0x3e00008  jr          $ra
label_3cfcb0:
    if (ctx->pc == 0x3CFCB0u) {
        ctx->pc = 0x3CFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCACu;
        // 0x3cfcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFCB4u;
        goto label_3cfcb4;
    }
    ctx->pc = 0x3CFCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCACu;
        // 0x3cfcb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFCB4u;
label_3cfcb4:
    // 0x3cfcb4: 0x0  nop
    ctx->pc = 0x3cfcb4u;
    // NOP
label_3cfcb8:
    // 0x3cfcb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfcbc:
    // 0x3cfcbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfcc0:
    // 0x3cfcc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfcc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfcc4:
    // 0x3cfcc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfcc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfcc8:
    // 0x3cfcc8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cfcc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cfccc:
    // 0x3cfccc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cfcd0:
    if (ctx->pc == 0x3CFCD0u) {
        ctx->pc = 0x3CFCD4u;
        goto label_3cfcd4;
    }
    ctx->pc = 0x3CFCCCu;
    {
        const bool branch_taken_0x3cfccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cfccc) {
            ctx->pc = 0x3CFCDCu;
            goto label_3cfcdc;
        }
    }
    ctx->pc = 0x3CFCD4u;
label_3cfcd4:
    // 0x3cfcd4: 0xc0f9a56  jal         func_3E6958
label_3cfcd8:
    if (ctx->pc == 0x3CFCD8u) {
        ctx->pc = 0x3CFCDCu;
        goto label_3cfcdc;
    }
    ctx->pc = 0x3CFCD4u;
    SET_GPR_U32(ctx, 31, 0x3CFCDCu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFCD4u, 0x3CFCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCDCu;
label_3cfcdc:
    // 0x3cfcdc: 0xc115d3c  jal         func_4574F0
label_3cfce0:
    if (ctx->pc == 0x3CFCE0u) {
        ctx->pc = 0x3CFCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCDCu;
        // 0x3cfce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFCE4u;
        goto label_3cfce4;
    }
    ctx->pc = 0x3CFCDCu;
    SET_GPR_U32(ctx, 31, 0x3CFCE4u);
    ctx->pc = 0x3CFCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFCDCu;
    // 0x3cfce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFCDCu, 0x3CFCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFCE4u;
label_3cfce4:
    // 0x3cfce4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfce8:
    // 0x3cfce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfcec:
    // 0x3cfcec: 0x3e00008  jr          $ra
label_3cfcf0:
    if (ctx->pc == 0x3CFCF0u) {
        ctx->pc = 0x3CFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCECu;
        // 0x3cfcf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFCF4u;
        goto label_3cfcf4;
    }
    ctx->pc = 0x3CFCECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFCECu;
        // 0x3cfcf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFCECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFCF4u;
label_3cfcf4:
    // 0x3cfcf4: 0x0  nop
    ctx->pc = 0x3cfcf4u;
    // NOP
label_3cfcf8:
    // 0x3cfcf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfcfc:
    // 0x3cfcfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfd00:
    // 0x3cfd00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfd04:
    // 0x3cfd04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cfd04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfd08:
    // 0x3cfd08: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cfd08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cfd0c:
    // 0x3cfd0c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cfd10:
    if (ctx->pc == 0x3CFD10u) {
        ctx->pc = 0x3CFD14u;
        goto label_3cfd14;
    }
    ctx->pc = 0x3CFD0Cu;
    {
        const bool branch_taken_0x3cfd0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cfd0c) {
            ctx->pc = 0x3CFD1Cu;
            goto label_3cfd1c;
        }
    }
    ctx->pc = 0x3CFD14u;
label_3cfd14:
    // 0x3cfd14: 0xc0f9a56  jal         func_3E6958
label_3cfd18:
    if (ctx->pc == 0x3CFD18u) {
        ctx->pc = 0x3CFD1Cu;
        goto label_3cfd1c;
    }
    ctx->pc = 0x3CFD14u;
    SET_GPR_U32(ctx, 31, 0x3CFD1Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CFD14u, 0x3CFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFD1Cu;
label_3cfd1c:
    // 0x3cfd1c: 0xc115d3c  jal         func_4574F0
label_3cfd20:
    if (ctx->pc == 0x3CFD20u) {
        ctx->pc = 0x3CFD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD1Cu;
        // 0x3cfd20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD24u;
        goto label_3cfd24;
    }
    ctx->pc = 0x3CFD1Cu;
    SET_GPR_U32(ctx, 31, 0x3CFD24u);
    ctx->pc = 0x3CFD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFD1Cu;
    // 0x3cfd20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFD1Cu, 0x3CFD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFD24u;
label_3cfd24:
    // 0x3cfd24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfd28:
    // 0x3cfd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfd2c:
    // 0x3cfd2c: 0x3e00008  jr          $ra
label_3cfd30:
    if (ctx->pc == 0x3CFD30u) {
        ctx->pc = 0x3CFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD2Cu;
        // 0x3cfd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD34u;
        goto label_3cfd34;
    }
    ctx->pc = 0x3CFD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD2Cu;
        // 0x3cfd30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CFD34u;
label_3cfd34:
    // 0x3cfd34: 0x0  nop
    ctx->pc = 0x3cfd34u;
    // NOP
label_3cfd38:
    // 0x3cfd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cfd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cfd3c:
    // 0x3cfd3c: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x3cfd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
label_3cfd40:
    // 0x3cfd40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cfd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cfd44:
    // 0x3cfd44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfd44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfd48:
    // 0x3cfd48: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
label_3cfd4c:
    if (ctx->pc == 0x3CFD4Cu) {
        ctx->pc = 0x3CFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD48u;
        // 0x3cfd4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD50u;
        goto label_3cfd50;
    }
    ctx->pc = 0x3CFD48u;
    {
        const bool branch_taken_0x3cfd48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD48u;
        // 0x3cfd4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd48) {
            ctx->pc = 0x3CFD88u;
            goto label_3cfd88;
        }
    }
    ctx->pc = 0x3CFD50u;
label_3cfd50:
    // 0x3cfd50: 0x28a2fff8  slti        $v0, $a1, -0x8
    ctx->pc = 0x3cfd50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967288) ? 1 : 0);
label_3cfd54:
    // 0x3cfd54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3cfd58:
    if (ctx->pc == 0x3CFD58u) {
        ctx->pc = 0x3CFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD54u;
        // 0x3cfd58: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD5Cu;
        goto label_3cfd5c;
    }
    ctx->pc = 0x3CFD54u;
    {
        const bool branch_taken_0x3cfd54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD54u;
        // 0x3cfd58: 0x2402ffeb  addiu       $v0, $zero, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd54) {
            ctx->pc = 0x3CFD6Cu;
            goto label_3cfd6c;
        }
    }
    ctx->pc = 0x3CFD5Cu;
label_3cfd5c:
    // 0x3cfd5c: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
label_3cfd60:
    if (ctx->pc == 0x3CFD60u) {
        ctx->pc = 0x3CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD5Cu;
        // 0x3cfd60: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD64u;
        goto label_3cfd64;
    }
    ctx->pc = 0x3CFD5Cu;
    {
        const bool branch_taken_0x3cfd5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD5Cu;
        // 0x3cfd60: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd5c) {
            ctx->pc = 0x3CFD94u;
            goto label_3cfd94;
        }
    }
    ctx->pc = 0x3CFD64u;
label_3cfd64:
    // 0x3cfd64: 0x10000016  b           . + 4 + (0x16 << 2)
label_3cfd68:
    if (ctx->pc == 0x3CFD68u) {
        ctx->pc = 0x3CFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD64u;
        // 0x3cfd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD6Cu;
        goto label_3cfd6c;
    }
    ctx->pc = 0x3CFD64u;
    {
        const bool branch_taken_0x3cfd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD64u;
        // 0x3cfd68: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd64) {
            ctx->pc = 0x3CFDC0u;
            goto label_3cfdc0;
        }
    }
    ctx->pc = 0x3CFD6Cu;
label_3cfd6c:
    // 0x3cfd6c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3cfd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_3cfd70:
    // 0x3cfd70: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_3cfd74:
    if (ctx->pc == 0x3CFD74u) {
        ctx->pc = 0x3CFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD70u;
        // 0x3cfd74: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD78u;
        goto label_3cfd78;
    }
    ctx->pc = 0x3CFD70u;
    {
        const bool branch_taken_0x3cfd70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CFD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD70u;
        // 0x3cfd74: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd70) {
            ctx->pc = 0x3CFD9Cu;
            goto label_3cfd9c;
        }
    }
    ctx->pc = 0x3CFD78u;
label_3cfd78:
    // 0x3cfd78: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
label_3cfd7c:
    if (ctx->pc == 0x3CFD7Cu) {
        ctx->pc = 0x3CFD80u;
        goto label_3cfd80;
    }
    ctx->pc = 0x3CFD78u;
    {
        const bool branch_taken_0x3cfd78 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cfd78) {
            ctx->pc = 0x3CFDBCu;
            goto label_3cfdbc;
        }
    }
    ctx->pc = 0x3CFD80u;
label_3cfd80:
    // 0x3cfd80: 0x10000007  b           . + 4 + (0x7 << 2)
label_3cfd84:
    if (ctx->pc == 0x3CFD84u) {
        ctx->pc = 0x3CFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD80u;
        // 0x3cfd84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD88u;
        goto label_3cfd88;
    }
    ctx->pc = 0x3CFD80u;
    {
        const bool branch_taken_0x3cfd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD80u;
        // 0x3cfd84: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd80) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD88u;
label_3cfd88:
    // 0x3cfd88: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfd8c:
    // 0x3cfd8c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3cfd90:
    if (ctx->pc == 0x3CFD90u) {
        ctx->pc = 0x3CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD8Cu;
        // 0x3cfd90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD94u;
        goto label_3cfd94;
    }
    ctx->pc = 0x3CFD8Cu;
    {
        const bool branch_taken_0x3cfd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD8Cu;
        // 0x3cfd90: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd8c) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD94u;
label_3cfd94:
    // 0x3cfd94: 0x10000002  b           . + 4 + (0x2 << 2)
label_3cfd98:
    if (ctx->pc == 0x3CFD98u) {
        ctx->pc = 0x3CFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD94u;
        // 0x3cfd98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFD9Cu;
        goto label_3cfd9c;
    }
    ctx->pc = 0x3CFD94u;
    {
        const bool branch_taken_0x3cfd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFD94u;
        // 0x3cfd98: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfd94) {
            ctx->pc = 0x3CFDA0u;
            goto label_3cfda0;
        }
    }
    ctx->pc = 0x3CFD9Cu;
label_3cfd9c:
    // 0x3cfd9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cfd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cfda0:
    // 0x3cfda0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfda0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfda4:
    // 0x3cfda4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfda4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfda8:
    // 0x3cfda8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfdac:
    // 0x3cfdac: 0x60f809  jalr        $v1
label_3cfdb0:
    if (ctx->pc == 0x3CFDB0u) {
        ctx->pc = 0x3CFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDACu;
        // 0x3cfdb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDB4u;
        goto label_3cfdb4;
    }
    ctx->pc = 0x3CFDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFDB4u);
        ctx->pc = 0x3CFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDACu;
        // 0x3cfdb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDACu, 0x3CFDB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFDB4u;
label_3cfdb4:
    // 0x3cfdb4: 0x10000008  b           . + 4 + (0x8 << 2)
label_3cfdb8:
    if (ctx->pc == 0x3CFDB8u) {
        ctx->pc = 0x3CFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDB4u;
        // 0x3cfdb8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDBCu;
        goto label_3cfdbc;
    }
    ctx->pc = 0x3CFDB4u;
    {
        const bool branch_taken_0x3cfdb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDB4u;
        // 0x3cfdb8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfdb4) {
            ctx->pc = 0x3CFDD8u;
            goto label_3cfdd8;
        }
    }
    ctx->pc = 0x3CFDBCu;
label_3cfdbc:
    // 0x3cfdbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfdc0:
    // 0x3cfdc0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfdc4:
    // 0x3cfdc4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfdc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfdc8:
    // 0x3cfdc8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfdcc:
    // 0x3cfdcc: 0x60f809  jalr        $v1
label_3cfdd0:
    if (ctx->pc == 0x3CFDD0u) {
        ctx->pc = 0x3CFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDCCu;
        // 0x3cfdd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDD4u;
        goto label_3cfdd4;
    }
    ctx->pc = 0x3CFDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFDD4u);
        ctx->pc = 0x3CFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDCCu;
        // 0x3cfdd0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDCCu, 0x3CFDD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFDD4u;
label_3cfdd4:
    // 0x3cfdd4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cfdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cfdd8:
    // 0x3cfdd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cfdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfddc:
    // 0x3cfddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfde0:
    // 0x3cfde0: 0x3e00008  jr          $ra
label_3cfde4:
    if (ctx->pc == 0x3CFDE4u) {
        ctx->pc = 0x3CFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDE0u;
        // 0x3cfde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFDE8u;
        goto label_fallthrough_0x3cfde0;
    }
    ctx->pc = 0x3CFDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFDE0u;
        // 0x3cfde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cfde0:
    ctx->pc = 0x3CFDE8u;
}
