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

// Function: FUN_00314e38
// Address: 0x314e38 - 0x31509c
void FUN_00314e38_0x314e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00314e38_0x314e38");
#endif

    switch (ctx->pc) {
        case 0x314e38u: goto label_314e38;
        case 0x314e3cu: goto label_314e3c;
        case 0x314e40u: goto label_314e40;
        case 0x314e44u: goto label_314e44;
        case 0x314e48u: goto label_314e48;
        case 0x314e4cu: goto label_314e4c;
        case 0x314e50u: goto label_314e50;
        case 0x314e54u: goto label_314e54;
        case 0x314e58u: goto label_314e58;
        case 0x314e5cu: goto label_314e5c;
        case 0x314e60u: goto label_314e60;
        case 0x314e64u: goto label_314e64;
        case 0x314e68u: goto label_314e68;
        case 0x314e6cu: goto label_314e6c;
        case 0x314e70u: goto label_314e70;
        case 0x314e74u: goto label_314e74;
        case 0x314e78u: goto label_314e78;
        case 0x314e7cu: goto label_314e7c;
        case 0x314e80u: goto label_314e80;
        case 0x314e84u: goto label_314e84;
        case 0x314e88u: goto label_314e88;
        case 0x314e8cu: goto label_314e8c;
        case 0x314e90u: goto label_314e90;
        case 0x314e94u: goto label_314e94;
        case 0x314e98u: goto label_314e98;
        case 0x314e9cu: goto label_314e9c;
        case 0x314ea0u: goto label_314ea0;
        case 0x314ea4u: goto label_314ea4;
        case 0x314ea8u: goto label_314ea8;
        case 0x314eacu: goto label_314eac;
        case 0x314eb0u: goto label_314eb0;
        case 0x314eb4u: goto label_314eb4;
        case 0x314eb8u: goto label_314eb8;
        case 0x314ebcu: goto label_314ebc;
        case 0x314ec0u: goto label_314ec0;
        case 0x314ec4u: goto label_314ec4;
        case 0x314ec8u: goto label_314ec8;
        case 0x314eccu: goto label_314ecc;
        case 0x314ed0u: goto label_314ed0;
        case 0x314ed4u: goto label_314ed4;
        case 0x314ed8u: goto label_314ed8;
        case 0x314edcu: goto label_314edc;
        case 0x314ee0u: goto label_314ee0;
        case 0x314ee4u: goto label_314ee4;
        case 0x314ee8u: goto label_314ee8;
        case 0x314eecu: goto label_314eec;
        case 0x314ef0u: goto label_314ef0;
        case 0x314ef4u: goto label_314ef4;
        case 0x314ef8u: goto label_314ef8;
        case 0x314efcu: goto label_314efc;
        case 0x314f00u: goto label_314f00;
        case 0x314f04u: goto label_314f04;
        case 0x314f08u: goto label_314f08;
        case 0x314f0cu: goto label_314f0c;
        case 0x314f10u: goto label_314f10;
        case 0x314f14u: goto label_314f14;
        case 0x314f18u: goto label_314f18;
        case 0x314f1cu: goto label_314f1c;
        case 0x314f20u: goto label_314f20;
        case 0x314f24u: goto label_314f24;
        case 0x314f28u: goto label_314f28;
        case 0x314f2cu: goto label_314f2c;
        case 0x314f30u: goto label_314f30;
        case 0x314f34u: goto label_314f34;
        case 0x314f38u: goto label_314f38;
        case 0x314f3cu: goto label_314f3c;
        case 0x314f40u: goto label_314f40;
        case 0x314f44u: goto label_314f44;
        case 0x314f48u: goto label_314f48;
        case 0x314f4cu: goto label_314f4c;
        case 0x314f50u: goto label_314f50;
        case 0x314f54u: goto label_314f54;
        case 0x314f58u: goto label_314f58;
        case 0x314f5cu: goto label_314f5c;
        case 0x314f60u: goto label_314f60;
        case 0x314f64u: goto label_314f64;
        case 0x314f68u: goto label_314f68;
        case 0x314f6cu: goto label_314f6c;
        case 0x314f70u: goto label_314f70;
        case 0x314f74u: goto label_314f74;
        case 0x314f78u: goto label_314f78;
        case 0x314f7cu: goto label_314f7c;
        case 0x314f80u: goto label_314f80;
        case 0x314f84u: goto label_314f84;
        case 0x314f88u: goto label_314f88;
        case 0x314f8cu: goto label_314f8c;
        case 0x314f90u: goto label_314f90;
        case 0x314f94u: goto label_314f94;
        case 0x314f98u: goto label_314f98;
        case 0x314f9cu: goto label_314f9c;
        case 0x314fa0u: goto label_314fa0;
        case 0x314fa4u: goto label_314fa4;
        case 0x314fa8u: goto label_314fa8;
        case 0x314facu: goto label_314fac;
        case 0x314fb0u: goto label_314fb0;
        case 0x314fb4u: goto label_314fb4;
        case 0x314fb8u: goto label_314fb8;
        case 0x314fbcu: goto label_314fbc;
        case 0x314fc0u: goto label_314fc0;
        case 0x314fc4u: goto label_314fc4;
        case 0x314fc8u: goto label_314fc8;
        case 0x314fccu: goto label_314fcc;
        case 0x314fd0u: goto label_314fd0;
        case 0x314fd4u: goto label_314fd4;
        case 0x314fd8u: goto label_314fd8;
        case 0x314fdcu: goto label_314fdc;
        case 0x314fe0u: goto label_314fe0;
        case 0x314fe4u: goto label_314fe4;
        case 0x314fe8u: goto label_314fe8;
        case 0x314fecu: goto label_314fec;
        case 0x314ff0u: goto label_314ff0;
        case 0x314ff4u: goto label_314ff4;
        case 0x314ff8u: goto label_314ff8;
        case 0x314ffcu: goto label_314ffc;
        case 0x315000u: goto label_315000;
        case 0x315004u: goto label_315004;
        case 0x315008u: goto label_315008;
        case 0x31500cu: goto label_31500c;
        case 0x315010u: goto label_315010;
        case 0x315014u: goto label_315014;
        case 0x315018u: goto label_315018;
        case 0x31501cu: goto label_31501c;
        case 0x315020u: goto label_315020;
        case 0x315024u: goto label_315024;
        case 0x315028u: goto label_315028;
        case 0x31502cu: goto label_31502c;
        case 0x315030u: goto label_315030;
        case 0x315034u: goto label_315034;
        case 0x315038u: goto label_315038;
        case 0x31503cu: goto label_31503c;
        case 0x315040u: goto label_315040;
        case 0x315044u: goto label_315044;
        case 0x315048u: goto label_315048;
        case 0x31504cu: goto label_31504c;
        case 0x315050u: goto label_315050;
        case 0x315054u: goto label_315054;
        case 0x315058u: goto label_315058;
        case 0x31505cu: goto label_31505c;
        case 0x315060u: goto label_315060;
        case 0x315064u: goto label_315064;
        case 0x315068u: goto label_315068;
        case 0x31506cu: goto label_31506c;
        case 0x315070u: goto label_315070;
        case 0x315074u: goto label_315074;
        case 0x315078u: goto label_315078;
        case 0x31507cu: goto label_31507c;
        case 0x315080u: goto label_315080;
        case 0x315084u: goto label_315084;
        case 0x315088u: goto label_315088;
        case 0x31508cu: goto label_31508c;
        case 0x315090u: goto label_315090;
        case 0x315094u: goto label_315094;
        case 0x315098u: goto label_315098;
        default: break;
    }

    ctx->pc = 0x314e38u;

label_314e38:
    // 0x314e38: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314e38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314e3c:
    // 0x314e3c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x314e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_314e40:
    // 0x314e40: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x314e40u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_314e44:
    // 0x314e44: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x314e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_314e48:
    // 0x314e48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x314e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_314e4c:
    // 0x314e4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x314e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_314e50:
    // 0x314e50: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x314e50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
label_314e54:
    // 0x314e54: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x314e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_314e58:
    // 0x314e58: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x314e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_314e5c:
    // 0x314e5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_314e60:
    // 0x314e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x314e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_314e64:
    // 0x314e64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_314e68:
    // 0x314e68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x314e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314e6c:
    // 0x314e6c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x314e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_314e70:
    // 0x314e70: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x314e70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314e74:
    // 0x314e74: 0xa4e22cc8  sh          $v0, 0x2CC8($a3)
    ctx->pc = 0x314e74u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
label_314e78:
    // 0x314e78: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_314e7c:
    if (ctx->pc == 0x314E7Cu) {
        ctx->pc = 0x314E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E78u;
        // 0x314e7c: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E80u;
        goto label_314e80;
    }
    ctx->pc = 0x314E78u;
    {
        const bool branch_taken_0x314e78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x314E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E78u;
        // 0x314e7c: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e78) {
            ctx->pc = 0x314EA0u;
            goto label_314ea0;
        }
    }
    ctx->pc = 0x314E80u;
label_314e80:
    // 0x314e80: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314e84:
    // 0x314e84: 0xa4e62cc8  sh          $a2, 0x2CC8($a3)
    ctx->pc = 0x314e84u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
label_314e88:
    // 0x314e88: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x314e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_314e8c:
    // 0x314e8c: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_314e90:
    if (ctx->pc == 0x314E90u) {
        ctx->pc = 0x314E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E8Cu;
        // 0x314e90: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E94u;
        goto label_314e94;
    }
    ctx->pc = 0x314E8Cu;
    {
        const bool branch_taken_0x314e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E8Cu;
        // 0x314e90: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e8c) {
            ctx->pc = 0x31507Cu;
            goto label_31507c;
        }
    }
    ctx->pc = 0x314E94u;
label_314e94:
    // 0x314e94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314e98:
    // 0x314e98: 0x10000074  b           . + 4 + (0x74 << 2)
label_314e9c:
    if (ctx->pc == 0x314E9Cu) {
        ctx->pc = 0x314E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E98u;
        // 0x314e9c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EA0u;
        goto label_314ea0;
    }
    ctx->pc = 0x314E98u;
    {
        const bool branch_taken_0x314e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E98u;
        // 0x314e9c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e98) {
            ctx->pc = 0x31506Cu;
            goto label_31506c;
        }
    }
    ctx->pc = 0x314EA0u;
label_314ea0:
    // 0x314ea0: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_314ea4:
    if (ctx->pc == 0x314EA4u) {
        ctx->pc = 0x314EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EA0u;
        // 0x314ea4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EA8u;
        goto label_314ea8;
    }
    ctx->pc = 0x314EA0u;
    {
        const bool branch_taken_0x314ea0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x314EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EA0u;
        // 0x314ea4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ea0) {
            ctx->pc = 0x314EC8u;
            goto label_314ec8;
        }
    }
    ctx->pc = 0x314EA8u;
label_314ea8:
    // 0x314ea8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_314eac:
    // 0x314eac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x314eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314eb0:
    // 0x314eb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314eb4:
    // 0x314eb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314eb8:
    // 0x314eb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314ebc:
    // 0x314ebc: 0xc0c5b7a  jal         func_316DE8
label_314ec0:
    if (ctx->pc == 0x314EC0u) {
        ctx->pc = 0x314EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EBCu;
        // 0x314ec0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EC4u;
        goto label_314ec4;
    }
    ctx->pc = 0x314EBCu;
    SET_GPR_U32(ctx, 31, 0x314EC4u);
    ctx->pc = 0x314EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EBCu;
    // 0x314ec0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314EBCu, 0x314EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EC4u;
label_314ec4:
    // 0x314ec4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x314ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314ec8:
    // 0x314ec8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x314ec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_314ecc:
    // 0x314ecc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_314ed0:
    if (ctx->pc == 0x314ED0u) {
        ctx->pc = 0x314ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314ECCu;
        // 0x314ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314ED4u;
        goto label_314ed4;
    }
    ctx->pc = 0x314ECCu;
    {
        const bool branch_taken_0x314ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314ecc) {
            ctx->pc = 0x314ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314ECCu;
            // 0x314ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F00u;
            goto label_314f00;
        }
    }
    ctx->pc = 0x314ED4u;
label_314ed4:
    // 0x314ed4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x314ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_314ed8:
    // 0x314ed8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_314edc:
    // 0x314edc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x314edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314ee0:
    // 0x314ee0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314ee4:
    // 0x314ee4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x314ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_314ee8:
    // 0x314ee8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314eec:
    // 0x314eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314ef0:
    // 0x314ef0: 0xc0c5b7a  jal         func_316DE8
label_314ef4:
    if (ctx->pc == 0x314EF4u) {
        ctx->pc = 0x314EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EF0u;
        // 0x314ef4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EF8u;
        goto label_314ef8;
    }
    ctx->pc = 0x314EF0u;
    SET_GPR_U32(ctx, 31, 0x314EF8u);
    ctx->pc = 0x314EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EF0u;
    // 0x314ef4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314EF0u, 0x314EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EF8u;
label_314ef8:
    // 0x314ef8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x314ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314efc:
    // 0x314efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314f00:
    // 0x314f00: 0xc0c5c68  jal         func_3171A0
label_314f04:
    if (ctx->pc == 0x314F04u) {
        ctx->pc = 0x314F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F00u;
        // 0x314f04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F08u;
        goto label_314f08;
    }
    ctx->pc = 0x314F00u;
    SET_GPR_U32(ctx, 31, 0x314F08u);
    ctx->pc = 0x314F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F00u;
    // 0x314f04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314F00u, 0x314F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F08u;
label_314f08:
    // 0x314f08: 0xc0c7f1c  jal         func_31FC70
label_314f0c:
    if (ctx->pc == 0x314F0Cu) {
        ctx->pc = 0x314F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F08u;
        // 0x314f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F10u;
        goto label_314f10;
    }
    ctx->pc = 0x314F08u;
    SET_GPR_U32(ctx, 31, 0x314F10u);
    ctx->pc = 0x314F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F08u;
    // 0x314f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x314F08u, 0x314F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F10u;
label_314f10:
    // 0x314f10: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314f10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314f14:
    // 0x314f14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x314f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314f18:
    // 0x314f18: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x314f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_314f1c:
    // 0x314f1c: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x314f1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_314f20:
    // 0x314f20: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x314f20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_314f24:
    // 0x314f24: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_314f28:
    if (ctx->pc == 0x314F28u) {
        ctx->pc = 0x314F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F24u;
        // 0x314f28: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F2Cu;
        goto label_314f2c;
    }
    ctx->pc = 0x314F24u;
    {
        const bool branch_taken_0x314f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F24u;
        // 0x314f28: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f24) {
            ctx->pc = 0x314FB0u;
            goto label_314fb0;
        }
    }
    ctx->pc = 0x314F2Cu;
label_314f2c:
    // 0x314f2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x314f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314f30:
    // 0x314f30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314f34:
    // 0x314f34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314f38:
    // 0x314f38: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314f3c:
    // 0x314f3c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314f40:
    // 0x314f40: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x314f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314f44:
    // 0x314f44: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314f44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314f48:
    // 0x314f48: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314f4c:
    // 0x314f4c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_314f50:
    // 0x314f50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x314f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314f54:
    // 0x314f54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314f54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314f58:
    // 0x314f58: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314f5c:
    if (ctx->pc == 0x314F5Cu) {
        ctx->pc = 0x314F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F58u;
        // 0x314f5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F60u;
        goto label_314f60;
    }
    ctx->pc = 0x314F58u;
    {
        const bool branch_taken_0x314f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314f58) {
            ctx->pc = 0x314F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314F58u;
            // 0x314f5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F74u;
            goto label_314f74;
        }
    }
    ctx->pc = 0x314F60u;
label_314f60:
    // 0x314f60: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x314f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314f64:
    // 0x314f64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314f68:
    // 0x314f68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314f6c:
    // 0x314f6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_314f70:
    if (ctx->pc == 0x314F70u) {
        ctx->pc = 0x314F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F6Cu;
        // 0x314f70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F74u;
        goto label_314f74;
    }
    ctx->pc = 0x314F6Cu;
    {
        const bool branch_taken_0x314f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F6Cu;
        // 0x314f70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f6c) {
            ctx->pc = 0x314F88u;
            goto label_314f88;
        }
    }
    ctx->pc = 0x314F74u;
label_314f74:
    // 0x314f74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314f78:
    // 0x314f78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314f7c:
    // 0x314f7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314f80:
    // 0x314f80: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314f80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314f84:
    // 0x314f84: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x314f84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_314f88:
    // 0x314f88: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314f8c:
    // 0x314f8c: 0xc0c9d22  jal         func_327488
label_314f90:
    if (ctx->pc == 0x314F90u) {
        ctx->pc = 0x314F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F8Cu;
        // 0x314f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F94u;
        goto label_314f94;
    }
    ctx->pc = 0x314F8Cu;
    SET_GPR_U32(ctx, 31, 0x314F94u);
    ctx->pc = 0x314F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F8Cu;
    // 0x314f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314F8Cu, 0x314F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F94u;
label_314f94:
    // 0x314f94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_314f98:
    if (ctx->pc == 0x314F98u) {
        ctx->pc = 0x314F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F94u;
        // 0x314f98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F9Cu;
        goto label_314f9c;
    }
    ctx->pc = 0x314F94u;
    {
        const bool branch_taken_0x314f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F94u;
        // 0x314f98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f94) {
            ctx->pc = 0x314FD0u;
            goto label_314fd0;
        }
    }
    ctx->pc = 0x314F9Cu;
label_314f9c:
    // 0x314f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314fa0:
    // 0x314fa0: 0xc0c7c90  jal         func_31F240
label_314fa4:
    if (ctx->pc == 0x314FA4u) {
        ctx->pc = 0x314FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA0u;
        // 0x314fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FA8u;
        goto label_314fa8;
    }
    ctx->pc = 0x314FA0u;
    SET_GPR_U32(ctx, 31, 0x314FA8u);
    ctx->pc = 0x314FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FA0u;
    // 0x314fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314FA0u, 0x314FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FA8u;
label_314fa8:
    // 0x314fa8: 0x10000009  b           . + 4 + (0x9 << 2)
label_314fac:
    if (ctx->pc == 0x314FACu) {
        ctx->pc = 0x314FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA8u;
        // 0x314fac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FB0u;
        goto label_314fb0;
    }
    ctx->pc = 0x314FA8u;
    {
        const bool branch_taken_0x314fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA8u;
        // 0x314fac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314fa8) {
            ctx->pc = 0x314FD0u;
            goto label_314fd0;
        }
    }
    ctx->pc = 0x314FB0u;
label_314fb0:
    // 0x314fb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314fb4:
    // 0x314fb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314fb8:
    // 0x314fb8: 0x40f809  jalr        $v0
label_314fbc:
    if (ctx->pc == 0x314FBCu) {
        ctx->pc = 0x314FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB8u;
        // 0x314fbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FC0u;
        goto label_314fc0;
    }
    ctx->pc = 0x314FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314FC0u);
        ctx->pc = 0x314FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB8u;
        // 0x314fbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314FB8u, 0x314FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314FC0u;
label_314fc0:
    // 0x314fc0: 0xc0c4dba  jal         func_3136E8
label_314fc4:
    if (ctx->pc == 0x314FC4u) {
        ctx->pc = 0x314FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FC0u;
        // 0x314fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FC8u;
        goto label_314fc8;
    }
    ctx->pc = 0x314FC0u;
    SET_GPR_U32(ctx, 31, 0x314FC8u);
    ctx->pc = 0x314FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FC0u;
    // 0x314fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314FC0u, 0x314FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FC8u;
label_314fc8:
    // 0x314fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314fcc:
    // 0x314fcc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x314fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314fd0:
    // 0x314fd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x314fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314fd4:
    // 0x314fd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x314fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314fd8:
    // 0x314fd8: 0xc0c7f62  jal         func_31FD88
label_314fdc:
    if (ctx->pc == 0x314FDCu) {
        ctx->pc = 0x314FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FD8u;
        // 0x314fdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FE0u;
        goto label_314fe0;
    }
    ctx->pc = 0x314FD8u;
    SET_GPR_U32(ctx, 31, 0x314FE0u);
    ctx->pc = 0x314FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FD8u;
    // 0x314fdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x314FD8u, 0x314FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FE0u;
label_314fe0:
    // 0x314fe0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x314fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314fe4:
    // 0x314fe4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x314fe4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_314fe8:
    // 0x314fe8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314fec:
    // 0x314fec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x314fecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314ff0:
    // 0x314ff0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x314ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_314ff4:
    // 0x314ff4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314ff4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314ff8:
    // 0x314ff8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314ffc:
    // 0x314ffc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315000:
    // 0x315000: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315004:
    if (ctx->pc == 0x315004u) {
        ctx->pc = 0x315004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315000u;
        // 0x315004: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315008u;
        goto label_315008;
    }
    ctx->pc = 0x315000u;
    {
        const bool branch_taken_0x315000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315000u;
        // 0x315004: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315000) {
            ctx->pc = 0x31501Cu;
            goto label_31501c;
        }
    }
    ctx->pc = 0x315008u;
label_315008:
    // 0x315008: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31500c:
    // 0x31500c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315010:
    // 0x315010: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315014:
    // 0x315014: 0xa0f809  jalr        $a1
label_315018:
    if (ctx->pc == 0x315018u) {
        ctx->pc = 0x31501Cu;
        goto label_31501c;
    }
    ctx->pc = 0x315014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31501Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315014u, 0x31501Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31501Cu;
label_31501c:
    // 0x31501c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x31501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315020:
    // 0x315020: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x315020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_315024:
    // 0x315024: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x315024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315028:
    // 0x315028: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315028u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31502c:
    // 0x31502c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315030:
    // 0x315030: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315034:
    // 0x315034: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315038:
    if (ctx->pc == 0x315038u) {
        ctx->pc = 0x315038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315034u;
        // 0x315038: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31503Cu;
        goto label_31503c;
    }
    ctx->pc = 0x315034u;
    {
        const bool branch_taken_0x315034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315034u;
        // 0x315038: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315034) {
            ctx->pc = 0x315050u;
            goto label_315050;
        }
    }
    ctx->pc = 0x31503Cu;
label_31503c:
    // 0x31503c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315040:
    // 0x315040: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315044:
    // 0x315044: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315048:
    // 0x315048: 0xa0f809  jalr        $a1
label_31504c:
    if (ctx->pc == 0x31504Cu) {
        ctx->pc = 0x315050u;
        goto label_315050;
    }
    ctx->pc = 0x315048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315050u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315048u, 0x315050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315050u;
label_315050:
    // 0x315050: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x315050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315054:
    // 0x315054: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315054u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315058:
    // 0x315058: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31505c:
    // 0x31505c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31505cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315060:
    // 0x315060: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315064:
    if (ctx->pc == 0x315064u) {
        ctx->pc = 0x315064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315060u;
        // 0x315064: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315068u;
        goto label_315068;
    }
    ctx->pc = 0x315060u;
    {
        const bool branch_taken_0x315060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315060u;
        // 0x315064: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315060) {
            ctx->pc = 0x31507Cu;
            goto label_31507c;
        }
    }
    ctx->pc = 0x315068u;
label_315068:
    // 0x315068: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31506c:
    // 0x31506c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31506cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315070:
    // 0x315070: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315074:
    // 0x315074: 0xa0f809  jalr        $a1
label_315078:
    if (ctx->pc == 0x315078u) {
        ctx->pc = 0x31507Cu;
        goto label_31507c;
    }
    ctx->pc = 0x315074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31507Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315074u, 0x31507Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31507Cu;
label_31507c:
    // 0x31507c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31507cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315080:
    // 0x315080: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x315080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_315084:
    // 0x315084: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x315084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_315088:
    // 0x315088: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x315088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31508c:
    // 0x31508c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31508cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315090:
    // 0x315090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x315090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_315094:
    // 0x315094: 0x3e00008  jr          $ra
label_315098:
    if (ctx->pc == 0x315098u) {
        ctx->pc = 0x315098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315094u;
        // 0x315098: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31509Cu;
        goto label_fallthrough_0x315094;
    }
    ctx->pc = 0x315094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315094u;
        // 0x315098: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x315094:
    ctx->pc = 0x31509Cu;
}
