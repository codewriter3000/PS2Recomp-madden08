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

// Function: sub_005A61E8
// Address: 0x5a61e8 - 0x5a63c0
void sub_005A61E8_0x5a61e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A61E8_0x5a61e8");
#endif

    switch (ctx->pc) {
        case 0x5a624cu: goto label_5a624c;
        case 0x5a6264u: goto label_5a6264;
        case 0x5a6280u: goto label_5a6280;
        case 0x5a62a4u: goto label_5a62a4;
        case 0x5a62c8u: goto label_5a62c8;
        case 0x5a62e8u: goto label_5a62e8;
        case 0x5a630cu: goto label_5a630c;
        case 0x5a6324u: goto label_5a6324;
        case 0x5a6340u: goto label_5a6340;
        case 0x5a635cu: goto label_5a635c;
        case 0x5a6378u: goto label_5a6378;
        case 0x5a63a0u: goto label_5a63a0;
        default: break;
    }

    ctx->pc = 0x5a61e8u;

    // 0x5a61e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5a61e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5a61ec: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a61ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a61f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5a61f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5a61f4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x5a61f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x5a61f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5a61f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5a61fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x5a61fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6200: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5a6200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5a6204: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x5a6204u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5a6208: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a6208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a620c: 0x2c620063  sltiu       $v0, $v1, 0x63
    ctx->pc = 0x5a620cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x5a6210: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x5A6210u;
    {
        const bool branch_taken_0x5a6210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6210u;
        // 0x5a6214: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6210) {
            ctx->pc = 0x5A63A0u;
            goto label_5a63a0;
        }
    }
    ctx->pc = 0x5A6218u;
    // 0x5a6218: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5a6218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5a621c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5a621cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a6220: 0x24429f30  addiu       $v0, $v0, -0x60D0
    ctx->pc = 0x5a6220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942512));
    // 0x5a6224: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a6224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a6228: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a6228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a622c: 0x800008  jr          $a0
    ctx->pc = 0x5A622Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A6234u: goto label_5a6234;
            case 0x5A6240u: goto label_5a6240;
            case 0x5A6254u: goto label_5a6254;
            case 0x5A6274u: goto label_5a6274;
            case 0x5A6288u: goto label_5a6288;
            case 0x5A6298u: goto label_5a6298;
            case 0x5A62B8u: goto label_5a62b8;
            case 0x5A62D8u: goto label_5a62d8;
            case 0x5A62F8u: goto label_5a62f8;
            case 0x5A6334u: goto label_5a6334;
            case 0x5A6350u: goto label_5a6350;
            case 0x5A636Cu: goto label_5a636c;
            case 0x5A6398u: goto label_5a6398;
            case 0x5A63A0u: goto label_5a63a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A622Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A6234u;
label_5a6234:
    // 0x5a6234: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5a6234u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5a6238: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x5A6238u;
    {
        const bool branch_taken_0x5a6238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6238u;
        // 0x5a623c: 0xa3829817  sb          $v0, -0x67E9($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940695), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6238) {
            ctx->pc = 0x5A63A0u;
            goto label_5a63a0;
        }
    }
    ctx->pc = 0x5A6240u;
label_5a6240:
    // 0x5a6240: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6244: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A6244u;
    SET_GPR_U32(ctx, 31, 0x5A624Cu);
    ctx->pc = 0x5A6248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6244u;
    // 0x5a6248: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A6244u, 0x5A624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A624Cu;
label_5a624c:
    // 0x5a624c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5A624Cu;
    {
        const bool branch_taken_0x5a624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A624Cu;
        // 0x5a6250: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a624c) {
            ctx->pc = 0x5A63A4u;
            goto label_5a63a4;
        }
    }
    ctx->pc = 0x5A6254u;
label_5a6254:
    // 0x5a6254: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6258: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a6258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a625c: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A625Cu;
    SET_GPR_U32(ctx, 31, 0x5A6264u);
    ctx->pc = 0x5A6260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A625Cu;
    // 0x5a6260: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A625Cu, 0x5A6264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6264u;
label_5a6264:
    // 0x5a6264: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a6264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a6268: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a6268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a626c: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x5A626Cu;
    {
        const bool branch_taken_0x5a626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A626Cu;
        // 0x5a6270: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a626c) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A6274u;
label_5a6274:
    // 0x5a6274: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6278: 0xc1697e0  jal         func_5A5F80
    ctx->pc = 0x5A6278u;
    SET_GPR_U32(ctx, 31, 0x5A6280u);
    ctx->pc = 0x5A627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6278u;
    // 0x5a627c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5F80u, 0x5A6278u, 0x5A6280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6280u;
label_5a6280:
    // 0x5a6280: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x5A6280u;
    {
        const bool branch_taken_0x5a6280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6280u;
        // 0x5a6284: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6280) {
            ctx->pc = 0x5A63A4u;
            goto label_5a63a4;
        }
    }
    ctx->pc = 0x5A6288u;
label_5a6288:
    // 0x5a6288: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a6288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a628c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a628cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a6290: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5A6290u;
    {
        const bool branch_taken_0x5a6290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6290u;
        // 0x5a6294: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6290) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A6298u;
label_5a6298:
    // 0x5a6298: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a629c: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A629Cu;
    SET_GPR_U32(ctx, 31, 0x5A62A4u);
    ctx->pc = 0x5A62A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A629Cu;
    // 0x5a62a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A629Cu, 0x5A62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A62A4u;
label_5a62a4:
    // 0x5a62a4: 0x1220003e  beqz        $s1, . + 4 + (0x3E << 2)
    ctx->pc = 0x5A62A4u;
    {
        const bool branch_taken_0x5a62a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A62A4u;
        // 0x5a62a8: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a62a4) {
            ctx->pc = 0x5A63A0u;
            goto label_5a63a0;
        }
    }
    ctx->pc = 0x5A62ACu;
    // 0x5a62ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a62acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a62b0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x5A62B0u;
    {
        const bool branch_taken_0x5a62b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A62B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A62B0u;
        // 0x5a62b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a62b0) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A62B8u;
label_5a62b8:
    // 0x5a62b8: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x5a62b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x5a62bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a62bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a62c0: 0xc1697b4  jal         func_5A5ED0
    ctx->pc = 0x5A62C0u;
    SET_GPR_U32(ctx, 31, 0x5A62C8u);
    ctx->pc = 0x5A62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A62C0u;
    // 0x5a62c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5ED0u, 0x5A62C0u, 0x5A62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A62C8u;
label_5a62c8:
    // 0x5a62c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a62c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a62cc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a62ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a62d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5A62D0u;
    {
        const bool branch_taken_0x5a62d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A62D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A62D0u;
        // 0x5a62d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a62d0) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A62D8u;
label_5a62d8:
    // 0x5a62d8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5a62d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5a62dc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a62dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a62e0: 0xc1697b4  jal         func_5A5ED0
    ctx->pc = 0x5A62E0u;
    SET_GPR_U32(ctx, 31, 0x5A62E8u);
    ctx->pc = 0x5A62E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A62E0u;
    // 0x5a62e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5ED0u, 0x5A62E0u, 0x5A62E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A62E8u;
label_5a62e8:
    // 0x5a62e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a62ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a62ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a62f0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5A62F0u;
    {
        const bool branch_taken_0x5a62f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A62F0u;
        // 0x5a62f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a62f0) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A62F8u;
label_5a62f8:
    // 0x5a62f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a62f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a62fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a62fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6300: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a6300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a6304: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6304u;
    SET_GPR_U32(ctx, 31, 0x5A630Cu);
    ctx->pc = 0x5A6308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6304u;
    // 0x5a6308: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6304u, 0x5A630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A630Cu;
label_5a630c:
    // 0x5a630c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x5a630cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5a6310: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x5a6310u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x5a6314: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x5a6314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5a6318: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a6318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a631c: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A631Cu;
    SET_GPR_U32(ctx, 31, 0x5A6324u);
    ctx->pc = 0x5A6320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A631Cu;
    // 0x5a6320: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A631Cu, 0x5A6324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6324u;
label_5a6324:
    // 0x5a6324: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a6324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a6328: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a6328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a632c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5A632Cu;
    {
        const bool branch_taken_0x5a632c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A632Cu;
        // 0x5a6330: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a632c) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A6334u;
label_5a6334:
    // 0x5a6334: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6338: 0xc16975e  jal         func_5A5D78
    ctx->pc = 0x5A6338u;
    SET_GPR_U32(ctx, 31, 0x5A6340u);
    ctx->pc = 0x5A633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6338u;
    // 0x5a633c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5D78u, 0x5A6338u, 0x5A6340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6340u;
label_5a6340:
    // 0x5a6340: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a6340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a6344: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a6344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a6348: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A6348u;
    {
        const bool branch_taken_0x5a6348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6348u;
        // 0x5a634c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6348) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A6350u;
label_5a6350:
    // 0x5a6350: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a6350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6354: 0xc169778  jal         func_5A5DE0
    ctx->pc = 0x5A6354u;
    SET_GPR_U32(ctx, 31, 0x5A635Cu);
    ctx->pc = 0x5A6358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6354u;
    // 0x5a6358: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5DE0u, 0x5A6354u, 0x5A635Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A635Cu;
label_5a635c:
    // 0x5a635c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a6360: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a6360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a6364: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5A6364u;
    {
        const bool branch_taken_0x5a6364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6364u;
        // 0x5a6368: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6364) {
            ctx->pc = 0x5A6384u;
            goto label_5a6384;
        }
    }
    ctx->pc = 0x5A636Cu;
label_5a636c:
    // 0x5a636c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x5a636cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6370: 0xc169798  jal         func_5A5E60
    ctx->pc = 0x5A6370u;
    SET_GPR_U32(ctx, 31, 0x5A6378u);
    ctx->pc = 0x5A6374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6370u;
    // 0x5a6374: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5E60u, 0x5A6370u, 0x5A6378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6378u;
label_5a6378:
    // 0x5a6378: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5a6378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a637c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x5a637cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5a6380: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5a6380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5a6384:
    // 0x5a6384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5a6384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5a6388: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x5a6388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a638c: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x5a638cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x5a6390: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5A6390u;
    {
        const bool branch_taken_0x5a6390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6390u;
        // 0x5a6394: 0xa0440015  sb          $a0, 0x15($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6390) {
            ctx->pc = 0x5A63A0u;
            goto label_5a63a0;
        }
    }
    ctx->pc = 0x5A6398u;
label_5a6398:
    // 0x5a6398: 0xc1697b2  jal         func_5A5EC8
    ctx->pc = 0x5A6398u;
    SET_GPR_U32(ctx, 31, 0x5A63A0u);
    ctx->pc = 0x5A639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6398u;
    // 0x5a639c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5EC8u, 0x5A6398u, 0x5A63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A63A0u;
label_5a63a0:
    // 0x5a63a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5a63a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5a63a4:
    // 0x5a63a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5a63a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a63a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5a63a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a63ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5a63acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a63b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a63b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a63b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A63B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A63B4u;
        // 0x5a63b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A63B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A63BCu;
    // 0x5a63bc: 0x0  nop
    ctx->pc = 0x5a63bcu;
    // NOP
}
