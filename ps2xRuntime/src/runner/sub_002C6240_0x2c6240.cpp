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

// Function: sub_002C6240
// Address: 0x2c6240 - 0x2c6370
void sub_002C6240_0x2c6240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C6240_0x2c6240");
#endif

    switch (ctx->pc) {
        case 0x2c6240u: goto label_2c6240;
        case 0x2c6244u: goto label_2c6244;
        case 0x2c6248u: goto label_2c6248;
        case 0x2c624cu: goto label_2c624c;
        case 0x2c6250u: goto label_2c6250;
        case 0x2c6254u: goto label_2c6254;
        case 0x2c6258u: goto label_2c6258;
        case 0x2c625cu: goto label_2c625c;
        case 0x2c6260u: goto label_2c6260;
        case 0x2c6264u: goto label_2c6264;
        case 0x2c6268u: goto label_2c6268;
        case 0x2c626cu: goto label_2c626c;
        case 0x2c6270u: goto label_2c6270;
        case 0x2c6274u: goto label_2c6274;
        case 0x2c6278u: goto label_2c6278;
        case 0x2c627cu: goto label_2c627c;
        case 0x2c6280u: goto label_2c6280;
        case 0x2c6284u: goto label_2c6284;
        case 0x2c6288u: goto label_2c6288;
        case 0x2c628cu: goto label_2c628c;
        case 0x2c6290u: goto label_2c6290;
        case 0x2c6294u: goto label_2c6294;
        case 0x2c6298u: goto label_2c6298;
        case 0x2c629cu: goto label_2c629c;
        case 0x2c62a0u: goto label_2c62a0;
        case 0x2c62a4u: goto label_2c62a4;
        case 0x2c62a8u: goto label_2c62a8;
        case 0x2c62acu: goto label_2c62ac;
        case 0x2c62b0u: goto label_2c62b0;
        case 0x2c62b4u: goto label_2c62b4;
        case 0x2c62b8u: goto label_2c62b8;
        case 0x2c62bcu: goto label_2c62bc;
        case 0x2c62c0u: goto label_2c62c0;
        case 0x2c62c4u: goto label_2c62c4;
        case 0x2c62c8u: goto label_2c62c8;
        case 0x2c62ccu: goto label_2c62cc;
        case 0x2c62d0u: goto label_2c62d0;
        case 0x2c62d4u: goto label_2c62d4;
        case 0x2c62d8u: goto label_2c62d8;
        case 0x2c62dcu: goto label_2c62dc;
        case 0x2c62e0u: goto label_2c62e0;
        case 0x2c62e4u: goto label_2c62e4;
        case 0x2c62e8u: goto label_2c62e8;
        case 0x2c62ecu: goto label_2c62ec;
        case 0x2c62f0u: goto label_2c62f0;
        case 0x2c62f4u: goto label_2c62f4;
        case 0x2c62f8u: goto label_2c62f8;
        case 0x2c62fcu: goto label_2c62fc;
        case 0x2c6300u: goto label_2c6300;
        case 0x2c6304u: goto label_2c6304;
        case 0x2c6308u: goto label_2c6308;
        case 0x2c630cu: goto label_2c630c;
        case 0x2c6310u: goto label_2c6310;
        case 0x2c6314u: goto label_2c6314;
        case 0x2c6318u: goto label_2c6318;
        case 0x2c631cu: goto label_2c631c;
        case 0x2c6320u: goto label_2c6320;
        case 0x2c6324u: goto label_2c6324;
        case 0x2c6328u: goto label_2c6328;
        case 0x2c632cu: goto label_2c632c;
        case 0x2c6330u: goto label_2c6330;
        case 0x2c6334u: goto label_2c6334;
        case 0x2c6338u: goto label_2c6338;
        case 0x2c633cu: goto label_2c633c;
        case 0x2c6340u: goto label_2c6340;
        case 0x2c6344u: goto label_2c6344;
        case 0x2c6348u: goto label_2c6348;
        case 0x2c634cu: goto label_2c634c;
        case 0x2c6350u: goto label_2c6350;
        case 0x2c6354u: goto label_2c6354;
        case 0x2c6358u: goto label_2c6358;
        case 0x2c635cu: goto label_2c635c;
        case 0x2c6360u: goto label_2c6360;
        case 0x2c6364u: goto label_2c6364;
        case 0x2c6368u: goto label_2c6368;
        case 0x2c636cu: goto label_2c636c;
        default: break;
    }

    ctx->pc = 0x2c6240u;

label_2c6240:
    // 0x2c6240: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2c6240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2c6244:
    // 0x2c6244: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c6244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2c6248:
    // 0x2c6248: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2c6248u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2c624c:
    // 0x2c624c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c624cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c6250:
    // 0x2c6250: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c6250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2c6254:
    // 0x2c6254: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2c6254u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_2c6258:
    // 0x2c6258: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c6258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2c625c:
    // 0x2c625c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c625cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c6260:
    // 0x2c6260: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c6260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2c6264:
    // 0x2c6264: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x2c6264u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c6268:
    // 0x2c6268: 0xc0b131a  jal         func_2C4C68
label_2c626c:
    if (ctx->pc == 0x2C626Cu) {
        ctx->pc = 0x2C626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6268u;
        // 0x2c626c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6270u;
        goto label_2c6270;
    }
    ctx->pc = 0x2C6268u;
    SET_GPR_U32(ctx, 31, 0x2C6270u);
    ctx->pc = 0x2C626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6268u;
    // 0x2c626c: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C4C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C4C68u, 0x2C6268u, 0x2C6270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6270u;
label_2c6270:
    // 0x2c6270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2c6270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c6274:
    // 0x2c6274: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x2c6274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_2c6278:
    // 0x2c6278: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x2c6278u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
label_2c627c:
    // 0x2c627c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_2c6280:
    if (ctx->pc == 0x2C6280u) {
        ctx->pc = 0x2C6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C627Cu;
        // 0x2c6280: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6284u;
        goto label_2c6284;
    }
    ctx->pc = 0x2C627Cu;
    {
        const bool branch_taken_0x2c627c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C627Cu;
        // 0x2c6280: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c627c) {
            ctx->pc = 0x2C6298u;
            goto label_2c6298;
        }
    }
    ctx->pc = 0x2C6284u;
label_2c6284:
    // 0x2c6284: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2c6284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2c6288:
    // 0x2c6288: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2c628c:
    if (ctx->pc == 0x2C628Cu) {
        ctx->pc = 0x2C628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6288u;
        // 0x2c628c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6290u;
        goto label_2c6290;
    }
    ctx->pc = 0x2C6288u;
    {
        const bool branch_taken_0x2c6288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6288u;
        // 0x2c628c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6288) {
            ctx->pc = 0x2C6298u;
            goto label_2c6298;
        }
    }
    ctx->pc = 0x2C6290u;
label_2c6290:
    // 0x2c6290: 0x40f809  jalr        $v0
label_2c6294:
    if (ctx->pc == 0x2C6294u) {
        ctx->pc = 0x2C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6290u;
        // 0x2c6294: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6298u;
        goto label_2c6298;
    }
    ctx->pc = 0x2C6290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2C6298u);
        ctx->pc = 0x2C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6290u;
        // 0x2c6294: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6290u, 0x2C6298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C6298u;
label_2c6298:
    // 0x2c6298: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c6298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c629c:
    // 0x2c629c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2c62a0:
    if (ctx->pc == 0x2C62A0u) {
        ctx->pc = 0x2C62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C629Cu;
        // 0x2c62a0: 0x92220229  lbu         $v0, 0x229($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C62A4u;
        goto label_2c62a4;
    }
    ctx->pc = 0x2C629Cu;
    {
        const bool branch_taken_0x2c629c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c629c) {
            ctx->pc = 0x2C62A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C629Cu;
            // 0x2c62a0: 0x92220229  lbu         $v0, 0x229($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C62B0u;
            goto label_2c62b0;
        }
    }
    ctx->pc = 0x2C62A4u;
label_2c62a4:
    // 0x2c62a4: 0xc0b1574  jal         func_2C55D0
label_2c62a8:
    if (ctx->pc == 0x2C62A8u) {
        ctx->pc = 0x2C62ACu;
        goto label_2c62ac;
    }
    ctx->pc = 0x2C62A4u;
    SET_GPR_U32(ctx, 31, 0x2C62ACu);
    ctx->pc = 0x2C55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C55D0u, 0x2C62A4u, 0x2C62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C62ACu;
label_2c62ac:
    // 0x2c62ac: 0x92220229  lbu         $v0, 0x229($s1)
    ctx->pc = 0x2c62acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 553)));
label_2c62b0:
    // 0x2c62b0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2c62b4:
    if (ctx->pc == 0x2C62B4u) {
        ctx->pc = 0x2C62B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C62B0u;
        // 0x2c62b4: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C62B8u;
        goto label_2c62b8;
    }
    ctx->pc = 0x2C62B0u;
    {
        const bool branch_taken_0x2c62b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C62B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C62B0u;
        // 0x2c62b4: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c62b0) {
            ctx->pc = 0x2C62D8u;
            goto label_2c62d8;
        }
    }
    ctx->pc = 0x2C62B8u;
label_2c62b8:
    // 0x2c62b8: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x2c62b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c62bc:
    // 0x2c62bc: 0x262201b0  addiu       $v0, $s1, 0x1B0
    ctx->pc = 0x2c62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_2c62c0:
    // 0x2c62c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c62c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c62c4:
    // 0x2c62c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c62c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c62c8:
    // 0x2c62c8: 0xc123ecc  jal         func_48FB30
label_2c62cc:
    if (ctx->pc == 0x2C62CCu) {
        ctx->pc = 0x2C62CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C62C8u;
        // 0x2c62cc: 0xe62001d4  swc1        $f0, 0x1D4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 468), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C62D0u;
        goto label_2c62d0;
    }
    ctx->pc = 0x2C62C8u;
    SET_GPR_U32(ctx, 31, 0x2C62D0u);
    ctx->pc = 0x2C62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C62C8u;
    // 0x2c62cc: 0xe62001d4  swc1        $f0, 0x1D4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 468), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB30u, 0x2C62C8u, 0x2C62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C62D0u;
label_2c62d0:
    // 0x2c62d0: 0x10000004  b           . + 4 + (0x4 << 2)
label_2c62d4:
    if (ctx->pc == 0x2C62D4u) {
        ctx->pc = 0x2C62D8u;
        goto label_2c62d8;
    }
    ctx->pc = 0x2C62D0u;
    {
        const bool branch_taken_0x2c62d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c62d0) {
            ctx->pc = 0x2C62E4u;
            goto label_2c62e4;
        }
    }
    ctx->pc = 0x2C62D8u;
label_2c62d8:
    // 0x2c62d8: 0x26250228  addiu       $a1, $s1, 0x228
    ctx->pc = 0x2c62d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 552));
label_2c62dc:
    // 0x2c62dc: 0xc123f5a  jal         func_48FD68
label_2c62e0:
    if (ctx->pc == 0x2C62E0u) {
        ctx->pc = 0x2C62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C62DCu;
        // 0x2c62e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C62E4u;
        goto label_2c62e4;
    }
    ctx->pc = 0x2C62DCu;
    SET_GPR_U32(ctx, 31, 0x2C62E4u);
    ctx->pc = 0x2C62E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C62DCu;
    // 0x2c62e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FD68u, 0x2C62DCu, 0x2C62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C62E4u;
label_2c62e4:
    // 0x2c62e4: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x2c62e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
label_2c62e8:
    // 0x2c62e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x2c62e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2c62ec:
    // 0x2c62ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x2c62ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_2c62f0:
    // 0x2c62f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2c62f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_2c62f4:
    // 0x2c62f4: 0xc42d2f58  lwc1        $f13, 0x2F58($at)
    ctx->pc = 0x2c62f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 12120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
label_2c62f8:
    // 0x2c62f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2c62f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_2c62fc:
    // 0x2c62fc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x2c62fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
label_2c6300:
    // 0x2c6300: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x2c6300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
label_2c6304:
    // 0x2c6304: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x2c6304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
label_2c6308:
    // 0x2c6308: 0xc1fd3c6  jal         func_7F4F18
label_2c630c:
    if (ctx->pc == 0x2C630Cu) {
        ctx->pc = 0x2C630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6308u;
        // 0x2c630c: 0x248434b0  addiu       $a0, $a0, 0x34B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6310u;
        goto label_2c6310;
    }
    ctx->pc = 0x2C6308u;
    SET_GPR_U32(ctx, 31, 0x2C6310u);
    ctx->pc = 0x2C630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6308u;
    // 0x2c630c: 0x248434b0  addiu       $a0, $a0, 0x34B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4F18u, 0x2C6308u, 0x2C6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6310u;
label_2c6310:
    // 0x2c6310: 0xc62101bc  lwc1        $f1, 0x1BC($s1)
    ctx->pc = 0x2c6310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 444)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2c6314:
    // 0x2c6314: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c6314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2c6318:
    // 0x2c6318: 0xc62201c0  lwc1        $f2, 0x1C0($s1)
    ctx->pc = 0x2c6318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 448)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2c631c:
    // 0x2c631c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2c6320:
    // 0x2c6320: 0xc62001c4  lwc1        $f0, 0x1C4($s1)
    ctx->pc = 0x2c6320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 452)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2c6324:
    // 0x2c6324: 0xe62101b0  swc1        $f1, 0x1B0($s1)
    ctx->pc = 0x2c6324u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
label_2c6328:
    // 0x2c6328: 0xe62001b8  swc1        $f0, 0x1B8($s1)
    ctx->pc = 0x2c6328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 440), bits); }
label_2c632c:
    // 0x2c632c: 0xc16068e  jal         func_581A38
label_2c6330:
    if (ctx->pc == 0x2C6330u) {
        ctx->pc = 0x2C6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C632Cu;
        // 0x2c6330: 0xe62201b4  swc1        $f2, 0x1B4($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6334u;
        goto label_2c6334;
    }
    ctx->pc = 0x2C632Cu;
    SET_GPR_U32(ctx, 31, 0x2C6334u);
    ctx->pc = 0x2C6330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C632Cu;
    // 0x2c6330: 0xe62201b4  swc1        $f2, 0x1B4($s1) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x581A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581A38u, 0x2C632Cu, 0x2C6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6334u;
label_2c6334:
    // 0x2c6334: 0xc1607f8  jal         func_581FE0
label_2c6338:
    if (ctx->pc == 0x2C6338u) {
        ctx->pc = 0x2C6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6334u;
        // 0x2c6338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C633Cu;
        goto label_2c633c;
    }
    ctx->pc = 0x2C6334u;
    SET_GPR_U32(ctx, 31, 0x2C633Cu);
    ctx->pc = 0x2C6338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6334u;
    // 0x2c6338: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581FE0u, 0x2C6334u, 0x2C633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C633Cu;
label_2c633c:
    // 0x2c633c: 0x8f8206e8  lw          $v0, 0x6E8($gp)
    ctx->pc = 0x2c633cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1768)));
label_2c6340:
    // 0x2c6340: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2c6344:
    if (ctx->pc == 0x2C6344u) {
        ctx->pc = 0x2C6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6340u;
        // 0x2c6344: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6348u;
        goto label_2c6348;
    }
    ctx->pc = 0x2C6340u;
    {
        const bool branch_taken_0x2c6340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6340u;
        // 0x2c6344: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c6340) {
            ctx->pc = 0x2C6354u;
            goto label_2c6354;
        }
    }
    ctx->pc = 0x2C6348u;
label_2c6348:
    // 0x2c6348: 0xc0b187c  jal         func_2C61F0
label_2c634c:
    if (ctx->pc == 0x2C634Cu) {
        ctx->pc = 0x2C634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6348u;
        // 0x2c634c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C6350u;
        goto label_2c6350;
    }
    ctx->pc = 0x2C6348u;
    SET_GPR_U32(ctx, 31, 0x2C6350u);
    ctx->pc = 0x2C634Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C6348u;
    // 0x2c634c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C61F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C61F0u, 0x2C6348u, 0x2C6350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C6350u;
label_2c6350:
    // 0x2c6350: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c6350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2c6354:
    // 0x2c6354: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c6354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2c6358:
    // 0x2c6358: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c6358u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c635c:
    // 0x2c635c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c635cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c6360:
    // 0x2c6360: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2c6360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2c6364:
    // 0x2c6364: 0x3e00008  jr          $ra
label_2c6368:
    if (ctx->pc == 0x2C6368u) {
        ctx->pc = 0x2C6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6364u;
        // 0x2c6368: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C636Cu;
        goto label_2c636c;
    }
    ctx->pc = 0x2C6364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C6364u;
        // 0x2c6368: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C6364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C636Cu;
label_2c636c:
    // 0x2c636c: 0x0  nop
    ctx->pc = 0x2c636cu;
    // NOP
}
