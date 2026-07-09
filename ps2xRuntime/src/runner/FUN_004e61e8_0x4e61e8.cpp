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

// Function: FUN_004e61e8
// Address: 0x4e61e8 - 0x4e62d8
void FUN_004e61e8_0x4e61e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e61e8_0x4e61e8");
#endif

    switch (ctx->pc) {
        case 0x4e622cu: goto label_4e622c;
        case 0x4e6260u: goto label_4e6260;
        case 0x4e6270u: goto label_4e6270;
        case 0x4e62a0u: goto label_4e62a0;
        case 0x4e62b0u: goto label_4e62b0;
        default: break;
    }

    ctx->pc = 0x4e61e8u;

    // 0x4e61e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4e61e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4e61ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4e61ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4e61f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4e61f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4e61f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4e61f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e61f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4e61f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4e61fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4e61fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6200: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4e6200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4e6204: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e6204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e6208: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e6208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e620c: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e620cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e6210: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4E6210u;
    {
        const bool branch_taken_0x4e6210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6210u;
        // 0x4e6214: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6210) {
            ctx->pc = 0x4E62B8u;
            goto label_4e62b8;
        }
    }
    ctx->pc = 0x4E6218u;
    // 0x4e6218: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4e6218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4e621c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4E621Cu;
    {
        const bool branch_taken_0x4e621c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E621Cu;
        // 0x4e6220: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e621c) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E6224u;
    // 0x4e6224: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E6224u;
    SET_GPR_U32(ctx, 31, 0x4E622Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E6224u, 0x4E622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E622Cu;
label_4e622c:
    // 0x4e622c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e622cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e6230: 0x16300022  bne         $s1, $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4E6230u;
    {
        const bool branch_taken_0x4e6230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x4E6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6230u;
        // 0x4e6234: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6230) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E6238u;
    // 0x4e6238: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x4e6238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e623c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4e623cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x4e6240: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4e6240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4e6244: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E6244u;
    {
        const bool branch_taken_0x4e6244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E6248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6244u;
        // 0x4e6248: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6244) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E624Cu;
    // 0x4e624c: 0x90820005  lbu         $v0, 0x5($a0)
    ctx->pc = 0x4e624cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4e6250: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4E6250u;
    {
        const bool branch_taken_0x4e6250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6250u;
        // 0x4e6254: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6250) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E6258u;
    // 0x4e6258: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x4E6258u;
    SET_GPR_U32(ctx, 31, 0x4E6260u);
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x4E6258u, 0x4E6260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6260u;
label_4e6260:
    // 0x4e6260: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E6260u;
    {
        const bool branch_taken_0x4e6260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6260u;
        // 0x4e6264: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6260) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E6268u;
    // 0x4e6268: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x4E6268u;
    SET_GPR_U32(ctx, 31, 0x4E6270u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x4E6268u, 0x4E6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E6270u;
label_4e6270:
    // 0x4e6270: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E6270u;
    {
        const bool branch_taken_0x4e6270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6270u;
        // 0x4e6274: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6270) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E6278u;
    // 0x4e6278: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x4e6278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e627c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e627cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e6280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e6280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e6284: 0x0  nop
    ctx->pc = 0x4e6284u;
    // NOP
    // 0x4e6288: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4e6288u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e628c: 0x0  nop
    ctx->pc = 0x4e628cu;
    // NOP
    // 0x4e6290: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4E6290u;
    {
        const bool branch_taken_0x4e6290 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E6290u;
        // 0x4e6294: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e6290) {
            ctx->pc = 0x4E62C0u;
            goto label_4e62c0;
        }
    }
    ctx->pc = 0x4E6298u;
    // 0x4e6298: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x4E6298u;
    SET_GPR_U32(ctx, 31, 0x4E62A0u);
    ctx->pc = 0x4E629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E6298u;
    // 0x4e629c: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x4E6298u, 0x4E62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E62A0u;
label_4e62a0:
    // 0x4e62a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E62A0u;
    {
        const bool branch_taken_0x4e62a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E62A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E62A0u;
        // 0x4e62a4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e62a0) {
            ctx->pc = 0x4E62BCu;
            goto label_4e62bc;
        }
    }
    ctx->pc = 0x4E62A8u;
    // 0x4e62a8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4E62A8u;
    SET_GPR_U32(ctx, 31, 0x4E62B0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4E62A8u, 0x4E62B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E62B0u;
label_4e62b0:
    // 0x4e62b0: 0x3842000d  xori        $v0, $v0, 0xD
    ctx->pc = 0x4e62b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)13);
    // 0x4e62b4: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x4e62b4u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4e62b8:
    // 0x4e62b8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4e62b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4e62bc:
    // 0x4e62bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4e62bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4e62c0:
    // 0x4e62c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4e62c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e62c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4e62c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e62c8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4e62c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e62cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e62ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e62d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E62D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E62D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E62D0u;
        // 0x4e62d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E62D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E62D8u;
}
