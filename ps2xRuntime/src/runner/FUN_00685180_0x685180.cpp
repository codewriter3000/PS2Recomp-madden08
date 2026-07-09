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

// Function: FUN_00685180
// Address: 0x685180 - 0x685300
void FUN_00685180_0x685180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685180_0x685180");
#endif

    switch (ctx->pc) {
        case 0x685220u: goto label_685220;
        case 0x685250u: goto label_685250;
        case 0x6852a8u: goto label_6852a8;
        case 0x6852d4u: goto label_6852d4;
        case 0x6852e4u: goto label_6852e4;
        default: break;
    }

    ctx->pc = 0x685180u;

    // 0x685180: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x685180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x685184: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x685184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685188: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x685188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68518c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68518cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685190: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x685190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x685194: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x685194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685198: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x685198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x68519c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x68519cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6851a0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6851a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6851a4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6851a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6851a8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x6851a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x6851ac: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x6851acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x6851b0: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6851B0u;
    {
        const bool branch_taken_0x6851b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6851B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6851B0u;
        // 0x6851b4: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6851b0) {
            ctx->pc = 0x6851F4u;
            goto label_6851f4;
        }
    }
    ctx->pc = 0x6851B8u;
    // 0x6851b8: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x6851b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6851bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6851BCu;
    {
        const bool branch_taken_0x6851bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6851C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6851BCu;
        // 0x6851c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6851bc) {
            ctx->pc = 0x6851D4u;
            goto label_6851d4;
        }
    }
    ctx->pc = 0x6851C4u;
    // 0x6851c4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6851C4u;
    {
        const bool branch_taken_0x6851c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6851C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6851C4u;
        // 0x6851c8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6851c4) {
            ctx->pc = 0x6851E4u;
            goto label_6851e4;
        }
    }
    ctx->pc = 0x6851CCu;
    // 0x6851cc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6851CCu;
    {
        const bool branch_taken_0x6851cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6851cc) {
            ctx->pc = 0x685258u;
            goto label_685258;
        }
    }
    ctx->pc = 0x6851D4u;
label_6851d4:
    // 0x6851d4: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6851D4u;
    {
        const bool branch_taken_0x6851d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6851D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6851D4u;
        // 0x6851d8: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6851d4) {
            ctx->pc = 0x685228u;
            goto label_685228;
        }
    }
    ctx->pc = 0x6851DCu;
    // 0x6851dc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6851DCu;
    {
        const bool branch_taken_0x6851dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6851dc) {
            ctx->pc = 0x685258u;
            goto label_685258;
        }
    }
    ctx->pc = 0x6851E4u;
label_6851e4:
    // 0x6851e4: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x6851e4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6851e8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6851e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6851ec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6851ECu;
    {
        const bool branch_taken_0x6851ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6851F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6851ECu;
        // 0x6851f0: 0x24a5a778  addiu       $a1, $a1, -0x5888 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6851ec) {
            ctx->pc = 0x685234u;
            goto label_685234;
        }
    }
    ctx->pc = 0x6851F4u;
label_6851f4:
    // 0x6851f4: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x6851f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x6851f8: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x6851f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6851fc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6851fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685204: 0x24a5a7f8  addiu       $a1, $a1, -0x5808
    ctx->pc = 0x685204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944760));
    // 0x685208: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x685208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68520c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x68520cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x685210: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x685210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x685214: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x685214u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x685218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685218u;
    SET_GPR_U32(ctx, 31, 0x685220u);
    ctx->pc = 0x68521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685218u;
    // 0x68521c: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685218u, 0x685220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685220u;
label_685220:
    // 0x685220: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x685220u;
    {
        const bool branch_taken_0x685220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685220u;
        // 0x685224: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685220) {
            ctx->pc = 0x685254u;
            goto label_685254;
        }
    }
    ctx->pc = 0x685228u;
label_685228:
    // 0x685228: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x685228u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68522c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68522cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x685230: 0x24a5a888  addiu       $a1, $a1, -0x5778
    ctx->pc = 0x685230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944904));
label_685234:
    // 0x685234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x685234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685238: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x685238u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68523c: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x68523cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x685240: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x685240u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x685244: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x685244u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x685248: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x685248u;
    SET_GPR_U32(ctx, 31, 0x685250u);
    ctx->pc = 0x68524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685248u;
    // 0x68524c: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x685248u, 0x685250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685250u;
label_685250:
    // 0x685250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x685250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_685254:
    // 0x685254: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x685254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_685258:
    // 0x685258: 0x50620015  beql        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x685258u;
    {
        const bool branch_taken_0x685258 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x685258) {
            ctx->pc = 0x68525Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x685258u;
            // 0x68525c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6852B0u;
            goto label_6852b0;
        }
    }
    ctx->pc = 0x685260u;
    // 0x685260: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x685260u;
    {
        const bool branch_taken_0x685260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x685264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685260u;
        // 0x685264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685260) {
            ctx->pc = 0x685280u;
            goto label_685280;
        }
    }
    ctx->pc = 0x685268u;
    // 0x685268: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x685268u;
    {
        const bool branch_taken_0x685268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x68526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685268u;
        // 0x68526c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685268) {
            ctx->pc = 0x685280u;
            goto label_685280;
        }
    }
    ctx->pc = 0x685270u;
    // 0x685270: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685270u;
    {
        const bool branch_taken_0x685270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x685274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685270u;
        // 0x685274: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685270) {
            ctx->pc = 0x685280u;
            goto label_685280;
        }
    }
    ctx->pc = 0x685278u;
    // 0x685278: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x685278u;
    {
        const bool branch_taken_0x685278 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685278u;
        // 0x68527c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685278) {
            ctx->pc = 0x685288u;
            goto label_685288;
        }
    }
    ctx->pc = 0x685280u;
label_685280:
    // 0x685280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x685280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x685284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x685284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_685288:
    // 0x685288: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x685288u;
    {
        const bool branch_taken_0x685288 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x68528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685288u;
        // 0x68528c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685288) {
            ctx->pc = 0x6852B0u;
            goto label_6852b0;
        }
    }
    ctx->pc = 0x685290u;
    // 0x685290: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x685290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685294: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x685294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x685298: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x685298u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x68529c: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x68529cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6852a0: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x6852A0u;
    SET_GPR_U32(ctx, 31, 0x6852A8u);
    ctx->pc = 0x6852A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6852A0u;
    // 0x6852a4: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x6852A0u, 0x6852A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6852A8u;
label_6852a8:
    // 0x6852a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6852A8u;
    {
        const bool branch_taken_0x6852a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6852ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6852A8u;
        // 0x6852ac: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6852a8) {
            ctx->pc = 0x6852B8u;
            goto label_6852b8;
        }
    }
    ctx->pc = 0x6852B0u;
label_6852b0:
    // 0x6852b0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6852b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6852b4: 0xa382ad76  sb          $v0, -0x528A($gp)
    ctx->pc = 0x6852b4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946166), (uint8_t)GPR_U32(ctx, 2));
label_6852b8:
    // 0x6852b8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6852b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6852bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6852bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6852c0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6852c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6852c4: 0x26108500  addiu       $s0, $s0, -0x7B00
    ctx->pc = 0x6852c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935808));
    // 0x6852c8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6852c8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6852cc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x6852CCu;
    SET_GPR_U32(ctx, 31, 0x6852D4u);
    ctx->pc = 0x6852D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6852CCu;
    // 0x6852d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x6852CCu, 0x6852D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6852D4u;
label_6852d4:
    // 0x6852d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6852d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6852d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6852d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6852dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6852DCu;
    SET_GPR_U32(ctx, 31, 0x6852E4u);
    ctx->pc = 0x6852E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6852DCu;
    // 0x6852e0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6852DCu, 0x6852E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6852E4u;
label_6852e4:
    // 0x6852e4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x6852e4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x6852e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6852e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6852ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6852ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6852f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6852f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6852f4: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6852f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6852f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6852F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6852FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6852F8u;
        // 0x6852fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6852F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685300u;
}
