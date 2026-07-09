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

// Function: sub_00329FB0
// Address: 0x329fb0 - 0x32a088
void sub_00329FB0_0x329fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329FB0_0x329fb0");
#endif

    switch (ctx->pc) {
        case 0x329fb0u: goto label_329fb0;
        case 0x329fb4u: goto label_329fb4;
        case 0x329fb8u: goto label_329fb8;
        case 0x329fbcu: goto label_329fbc;
        case 0x329fc0u: goto label_329fc0;
        case 0x329fc4u: goto label_329fc4;
        case 0x329fc8u: goto label_329fc8;
        case 0x329fccu: goto label_329fcc;
        case 0x329fd0u: goto label_329fd0;
        case 0x329fd4u: goto label_329fd4;
        case 0x329fd8u: goto label_329fd8;
        case 0x329fdcu: goto label_329fdc;
        case 0x329fe0u: goto label_329fe0;
        case 0x329fe4u: goto label_329fe4;
        case 0x329fe8u: goto label_329fe8;
        case 0x329fecu: goto label_329fec;
        case 0x329ff0u: goto label_329ff0;
        case 0x329ff4u: goto label_329ff4;
        case 0x329ff8u: goto label_329ff8;
        case 0x329ffcu: goto label_329ffc;
        case 0x32a000u: goto label_32a000;
        case 0x32a004u: goto label_32a004;
        case 0x32a008u: goto label_32a008;
        case 0x32a00cu: goto label_32a00c;
        case 0x32a010u: goto label_32a010;
        case 0x32a014u: goto label_32a014;
        case 0x32a018u: goto label_32a018;
        case 0x32a01cu: goto label_32a01c;
        case 0x32a020u: goto label_32a020;
        case 0x32a024u: goto label_32a024;
        case 0x32a028u: goto label_32a028;
        case 0x32a02cu: goto label_32a02c;
        case 0x32a030u: goto label_32a030;
        case 0x32a034u: goto label_32a034;
        case 0x32a038u: goto label_32a038;
        case 0x32a03cu: goto label_32a03c;
        case 0x32a040u: goto label_32a040;
        case 0x32a044u: goto label_32a044;
        case 0x32a048u: goto label_32a048;
        case 0x32a04cu: goto label_32a04c;
        case 0x32a050u: goto label_32a050;
        case 0x32a054u: goto label_32a054;
        case 0x32a058u: goto label_32a058;
        case 0x32a05cu: goto label_32a05c;
        case 0x32a060u: goto label_32a060;
        case 0x32a064u: goto label_32a064;
        case 0x32a068u: goto label_32a068;
        case 0x32a06cu: goto label_32a06c;
        case 0x32a070u: goto label_32a070;
        case 0x32a074u: goto label_32a074;
        case 0x32a078u: goto label_32a078;
        case 0x32a07cu: goto label_32a07c;
        case 0x32a080u: goto label_32a080;
        case 0x32a084u: goto label_32a084;
        default: break;
    }

    ctx->pc = 0x329fb0u;

label_329fb0:
    // 0x329fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_329fb4:
    // 0x329fb4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x329fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_329fb8:
    // 0x329fb8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x329fb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_329fbc:
    // 0x329fbc: 0x8d062cc0  lw          $a2, 0x2CC0($t0)
    ctx->pc = 0x329fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11456)));
label_329fc0:
    // 0x329fc0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x329fc0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_329fc4:
    // 0x329fc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_329fc8:
    // 0x329fc8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_329fcc:
    if (ctx->pc == 0x329FCCu) {
        ctx->pc = 0x329FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329FC8u;
        // 0x329fcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329FD0u;
        goto label_329fd0;
    }
    ctx->pc = 0x329FC8u;
    {
        const bool branch_taken_0x329fc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x329FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329FC8u;
        // 0x329fcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329fc8) {
            ctx->pc = 0x32A038u;
            goto label_32a038;
        }
    }
    ctx->pc = 0x329FD0u;
label_329fd0:
    // 0x329fd0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x329fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_329fd4:
    // 0x329fd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_329fd8:
    // 0x329fd8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x329fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_329fdc:
    // 0x329fdc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x329fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_329fe0:
    // 0x329fe0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x329fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_329fe4:
    // 0x329fe4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x329fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_329fe8:
    // 0x329fe8: 0xad052cc0  sw          $a1, 0x2CC0($t0)
    ctx->pc = 0x329fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11456), GPR_U32(ctx, 5));
label_329fec:
    // 0x329fec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x329fecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_329ff0:
    // 0x329ff0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x329ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_329ff4:
    // 0x329ff4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x329ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_329ff8:
    // 0x329ff8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x329ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_329ffc:
    // 0x329ffc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_32a000:
    if (ctx->pc == 0x32A000u) {
        ctx->pc = 0x32A000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329FFCu;
        // 0x32a000: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A004u;
        goto label_32a004;
    }
    ctx->pc = 0x329FFCu;
    {
        const bool branch_taken_0x329ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329ffc) {
            ctx->pc = 0x32A000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x329FFCu;
            // 0x32a000: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32A018u;
            goto label_32a018;
        }
    }
    ctx->pc = 0x32A004u;
label_32a004:
    // 0x32a004: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x32a004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_32a008:
    // 0x32a008: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x32a008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_32a00c:
    // 0x32a00c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x32a00cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_32a010:
    // 0x32a010: 0x10000006  b           . + 4 + (0x6 << 2)
label_32a014:
    if (ctx->pc == 0x32A014u) {
        ctx->pc = 0x32A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A010u;
        // 0x32a014: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A018u;
        goto label_32a018;
    }
    ctx->pc = 0x32A010u;
    {
        const bool branch_taken_0x32a010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A010u;
        // 0x32a014: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a010) {
            ctx->pc = 0x32A02Cu;
            goto label_32a02c;
        }
    }
    ctx->pc = 0x32A018u;
label_32a018:
    // 0x32a018: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x32a018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_32a01c:
    // 0x32a01c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x32a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_32a020:
    // 0x32a020: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32a020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_32a024:
    // 0x32a024: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x32a024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_32a028:
    // 0x32a028: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x32a028u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_32a02c:
    // 0x32a02c: 0xe4d40008  swc1        $f20, 0x8($a2)
    ctx->pc = 0x32a02cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_32a030:
    // 0x32a030: 0x1000000e  b           . + 4 + (0xE << 2)
label_32a034:
    if (ctx->pc == 0x32A034u) {
        ctx->pc = 0x32A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A030u;
        // 0x32a034: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A038u;
        goto label_32a038;
    }
    ctx->pc = 0x32A030u;
    {
        const bool branch_taken_0x32a030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A030u;
        // 0x32a034: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32a030) {
            ctx->pc = 0x32A06Cu;
            goto label_32a06c;
        }
    }
    ctx->pc = 0x32A038u;
label_32a038:
    // 0x32a038: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x32a038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_32a03c:
    // 0x32a03c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x32a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_32a040:
    // 0x32a040: 0x40f809  jalr        $v0
label_32a044:
    if (ctx->pc == 0x32A044u) {
        ctx->pc = 0x32A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A040u;
        // 0x32a044: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A048u;
        goto label_32a048;
    }
    ctx->pc = 0x32A040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32A048u);
        ctx->pc = 0x32A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A040u;
        // 0x32a044: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A040u, 0x32A048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A048u;
label_32a048:
    // 0x32a048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32a048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32a04c:
    // 0x32a04c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x32a04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_32a050:
    // 0x32a050: 0xc0ca318  jal         func_328C60
label_32a054:
    if (ctx->pc == 0x32A054u) {
        ctx->pc = 0x32A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A050u;
        // 0x32a054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A058u;
        goto label_32a058;
    }
    ctx->pc = 0x32A050u;
    SET_GPR_U32(ctx, 31, 0x32A058u);
    ctx->pc = 0x32A054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A050u;
    // 0x32a054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32A050u, 0x32A058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A058u;
label_32a058:
    // 0x32a058: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32a058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_32a05c:
    // 0x32a05c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x32a05cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_32a060:
    // 0x32a060: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x32a060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_32a064:
    // 0x32a064: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32a064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32a068:
    // 0x32a068: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x32a068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_32a06c:
    // 0x32a06c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32a06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32a070:
    // 0x32a070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a074:
    // 0x32a074: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x32a074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_32a078:
    // 0x32a078: 0x3e00008  jr          $ra
label_32a07c:
    if (ctx->pc == 0x32A07Cu) {
        ctx->pc = 0x32A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A078u;
        // 0x32a07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A080u;
        goto label_32a080;
    }
    ctx->pc = 0x32A078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A078u;
        // 0x32a07c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A078u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A080u;
label_32a080:
    // 0x32a080: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x32a080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_32a084:
    // 0x32a084: 0x0  nop
    ctx->pc = 0x32a084u;
    // NOP
}
