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

// Function: FUN_00514dc8
// Address: 0x514dc8 - 0x5157a4
void FUN_00514dc8_0x514dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00514dc8_0x514dc8");
#endif

    switch (ctx->pc) {
        case 0x514e0cu: goto label_514e0c;
        case 0x514e40u: goto label_514e40;
        case 0x514e50u: goto label_514e50;
        case 0x514e58u: goto label_514e58;
        case 0x514e6cu: goto label_514e6c;
        case 0x514e78u: goto label_514e78;
        case 0x514e8cu: goto label_514e8c;
        case 0x514e98u: goto label_514e98;
        case 0x514ee0u: goto label_514ee0;
        case 0x514ef4u: goto label_514ef4;
        case 0x514f08u: goto label_514f08;
        case 0x514f5cu: goto label_514f5c;
        case 0x514fa4u: goto label_514fa4;
        case 0x514fb8u: goto label_514fb8;
        case 0x515088u: goto label_515088;
        case 0x515090u: goto label_515090;
        case 0x5150a4u: goto label_5150a4;
        case 0x5150b4u: goto label_5150b4;
        case 0x5150d0u: goto label_5150d0;
        case 0x5150e0u: goto label_5150e0;
        case 0x515110u: goto label_515110;
        case 0x51512cu: goto label_51512c;
        case 0x515140u: goto label_515140;
        case 0x515180u: goto label_515180;
        case 0x5151a4u: goto label_5151a4;
        case 0x5151c8u: goto label_5151c8;
        case 0x515210u: goto label_515210;
        case 0x515218u: goto label_515218;
        case 0x515228u: goto label_515228;
        case 0x515230u: goto label_515230;
        case 0x515240u: goto label_515240;
        case 0x515250u: goto label_515250;
        case 0x515258u: goto label_515258;
        case 0x515270u: goto label_515270;
        case 0x51527cu: goto label_51527c;
        case 0x515284u: goto label_515284;
        case 0x515294u: goto label_515294;
        case 0x5152a0u: goto label_5152a0;
        case 0x5152a8u: goto label_5152a8;
        case 0x5152c4u: goto label_5152c4;
        case 0x51532cu: goto label_51532c;
        case 0x51533cu: goto label_51533c;
        case 0x515348u: goto label_515348;
        case 0x515350u: goto label_515350;
        case 0x515364u: goto label_515364;
        case 0x515374u: goto label_515374;
        case 0x51539cu: goto label_51539c;
        case 0x5153acu: goto label_5153ac;
        case 0x5154ecu: goto label_5154ec;
        case 0x515514u: goto label_515514;
        case 0x51551cu: goto label_51551c;
        case 0x515550u: goto label_515550;
        case 0x515564u: goto label_515564;
        case 0x51559cu: goto label_51559c;
        case 0x5155a8u: goto label_5155a8;
        case 0x5155c4u: goto label_5155c4;
        case 0x515668u: goto label_515668;
        case 0x515680u: goto label_515680;
        case 0x5156a4u: goto label_5156a4;
        case 0x5156b8u: goto label_5156b8;
        case 0x5156ccu: goto label_5156cc;
        case 0x515730u: goto label_515730;
        case 0x51573cu: goto label_51573c;
        default: break;
    }

    ctx->pc = 0x514dc8u;

    // 0x514dc8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x514dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x514dcc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x514dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x514dd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x514dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514dd4: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x514dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x514dd8: 0x26330150  addiu       $s3, $s1, 0x150
    ctx->pc = 0x514dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x514ddc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x514ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x514de0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x514de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x514de4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x514de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514de8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x514de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x514dec: 0x26360498  addiu       $s6, $s1, 0x498
    ctx->pc = 0x514decu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1176));
    // 0x514df0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x514df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x514df4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x514df4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514df8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x514df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x514dfc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x514dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x514e00: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x514e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x514e04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x514E04u;
    SET_GPR_U32(ctx, 31, 0x514E0Cu);
    ctx->pc = 0x514E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E04u;
    // 0x514e08: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x514E04u, 0x514E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E0Cu;
label_514e0c:
    // 0x514e0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x514e0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e10: 0x9263002e  lbu         $v1, 0x2E($s3)
    ctx->pc = 0x514e10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x514e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514e18: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x514E18u;
    {
        const bool branch_taken_0x514e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x514e18) {
            ctx->pc = 0x514E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E18u;
            // 0x514e1c: 0x9262002d  lbu         $v0, 0x2D($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514E30u;
            goto label_514e30;
        }
    }
    ctx->pc = 0x514E20u;
    // 0x514e20: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x514e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x514e24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x514e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x514e28: 0xae62001c  sw          $v0, 0x1C($s3)
    ctx->pc = 0x514e28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
    // 0x514e2c: 0x9262002d  lbu         $v0, 0x2D($s3)
    ctx->pc = 0x514e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
label_514e30:
    // 0x514e30: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x514E30u;
    {
        const bool branch_taken_0x514e30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514e30) {
            ctx->pc = 0x514E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E30u;
            // 0x514e34: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E38u;
    // 0x514e38: 0xc147480  jal         func_51D200
    ctx->pc = 0x514E38u;
    SET_GPR_U32(ctx, 31, 0x514E40u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x514E38u, 0x514E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E40u;
label_514e40:
    // 0x514e40: 0x54510019  bnel        $v0, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x514E40u;
    {
        const bool branch_taken_0x514e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x514e40) {
            ctx->pc = 0x514E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E40u;
            // 0x514e44: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E48u;
    // 0x514e48: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E48u;
    SET_GPR_U32(ctx, 31, 0x514E50u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E48u, 0x514E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E50u;
label_514e50:
    // 0x514e50: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x514E50u;
    SET_GPR_U32(ctx, 31, 0x514E58u);
    ctx->pc = 0x514E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E50u;
    // 0x514e54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x514E50u, 0x514E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E58u;
label_514e58:
    // 0x514e58: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x514e58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x514e5c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x514E5Cu;
    {
        const bool branch_taken_0x514e5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x514e5c) {
            ctx->pc = 0x514E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E5Cu;
            // 0x514e60: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E64u;
    // 0x514e64: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E64u;
    SET_GPR_U32(ctx, 31, 0x514E6Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E64u, 0x514E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E6Cu;
label_514e6c:
    // 0x514e6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x514e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e70: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x514E70u;
    SET_GPR_U32(ctx, 31, 0x514E78u);
    ctx->pc = 0x514E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E70u;
    // 0x514e74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x514E70u, 0x514E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E78u;
label_514e78:
    // 0x514e78: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x514e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x514e7c: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x514E7Cu;
    {
        const bool branch_taken_0x514e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x514e7c) {
            ctx->pc = 0x514E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514E7Cu;
            // 0x514e80: 0x9274002b  lbu         $s4, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x514EA8u;
            goto label_514ea8;
        }
    }
    ctx->pc = 0x514E84u;
    // 0x514e84: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x514E84u;
    SET_GPR_U32(ctx, 31, 0x514E8Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x514E84u, 0x514E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E8Cu;
label_514e8c:
    // 0x514e8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x514e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514e90: 0xc1755a0  jal         func_5D5680
    ctx->pc = 0x514E90u;
    SET_GPR_U32(ctx, 31, 0x514E98u);
    ctx->pc = 0x514E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514E90u;
    // 0x514e94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5680u, 0x514E90u, 0x514E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514E98u;
label_514e98:
    // 0x514e98: 0xa260002b  sb          $zero, 0x2B($s3)
    ctx->pc = 0x514e98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
    // 0x514e9c: 0xa260002a  sb          $zero, 0x2A($s3)
    ctx->pc = 0x514e9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x514ea0: 0xa260002d  sb          $zero, 0x2D($s3)
    ctx->pc = 0x514ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 45), (uint8_t)GPR_U32(ctx, 0));
    // 0x514ea4: 0x9274002b  lbu         $s4, 0x2B($s3)
    ctx->pc = 0x514ea4u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
label_514ea8:
    // 0x514ea8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x514ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x514eac: 0x568200ab  bnel        $s4, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x514EACu;
    {
        const bool branch_taken_0x514eac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x514eac) {
            ctx->pc = 0x514EB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514EACu;
            // 0x514eb0: 0x86c30000  lh          $v1, 0x0($s6) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51515Cu;
            goto label_51515c;
        }
    }
    ctx->pc = 0x514EB4u;
    // 0x514eb4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x514eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x514eb8: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x514eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x514ebc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514EBCu;
    {
        const bool branch_taken_0x514ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x514EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EBCu;
        // 0x514ec0: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ebc) {
            ctx->pc = 0x514ED0u;
            goto label_514ed0;
        }
    }
    ctx->pc = 0x514EC4u;
    // 0x514ec4: 0x9262002a  lbu         $v0, 0x2A($s3)
    ctx->pc = 0x514ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 42)));
    // 0x514ec8: 0x1040008d  beqz        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x514EC8u;
    {
        const bool branch_taken_0x514ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x514ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EC8u;
        // 0x514ecc: 0x30622000  andi        $v0, $v1, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ec8) {
            ctx->pc = 0x515100u;
            goto label_515100;
        }
    }
    ctx->pc = 0x514ED0u;
label_514ed0:
    // 0x514ed0: 0x5040008c  beql        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x514ED0u;
    {
        const bool branch_taken_0x514ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x514ed0) {
            ctx->pc = 0x514ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514ED0u;
            // 0x514ed4: 0x8e240328  lw          $a0, 0x328($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515104u;
            goto label_515104;
        }
    }
    ctx->pc = 0x514ED8u;
    // 0x514ed8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x514ED8u;
    SET_GPR_U32(ctx, 31, 0x514EE0u);
    ctx->pc = 0x514EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514ED8u;
    // 0x514edc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x514ED8u, 0x514EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514EE0u;
label_514ee0:
    // 0x514ee0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x514ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514ee4: 0x1200007e  beqz        $s0, . + 4 + (0x7E << 2)
    ctx->pc = 0x514EE4u;
    {
        const bool branch_taken_0x514ee4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x514EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514EE4u;
        // 0x514ee8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514ee4) {
            ctx->pc = 0x5150E0u;
            goto label_5150e0;
        }
    }
    ctx->pc = 0x514EECu;
    // 0x514eec: 0xc14750a  jal         func_51D428
    ctx->pc = 0x514EECu;
    SET_GPR_U32(ctx, 31, 0x514EF4u);
    ctx->pc = 0x514EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514EECu;
    // 0x514ef0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x514EECu, 0x514EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514EF4u;
label_514ef4:
    // 0x514ef4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x514ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514ef8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x514ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x514efc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x514efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x514f00: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x514F00u;
    SET_GPR_U32(ctx, 31, 0x514F08u);
    ctx->pc = 0x514F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514F00u;
    // 0x514f04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x514F00u, 0x514F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514F08u;
label_514f08:
    // 0x514f08: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x514f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514f0c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x514f0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x514f10: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x514f10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x514f14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f18: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x514f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x514f1c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x514f1cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x514f20: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x514f20u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514f24: 0x0  nop
    ctx->pc = 0x514f24u;
    // NOP
    // 0x514f28: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x514F28u;
    {
        const bool branch_taken_0x514f28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x514F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514F28u;
        // 0x514f2c: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x514f28) {
            ctx->pc = 0x5150D8u;
            goto label_5150d8;
        }
    }
    ctx->pc = 0x514F30u;
    // 0x514f30: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x514f30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x514f34: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x514f34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x514f38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f3c: 0x0  nop
    ctx->pc = 0x514f3cu;
    // NOP
    // 0x514f40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x514f40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x514f44: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x514f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x514f48: 0x0  nop
    ctx->pc = 0x514f48u;
    // NOP
    // 0x514f4c: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x514F4Cu;
    {
        const bool branch_taken_0x514f4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x514f4c) {
            ctx->pc = 0x5150D8u;
            goto label_5150d8;
        }
    }
    ctx->pc = 0x514F54u;
    // 0x514f54: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x514F54u;
    SET_GPR_U32(ctx, 31, 0x514F5Cu);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x514F54u, 0x514F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514F5Cu;
label_514f5c:
    // 0x514f5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x514f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514f60: 0x82420016  lb          $v0, 0x16($s2)
    ctx->pc = 0x514f60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x514f64: 0x5454005f  bnel        $v0, $s4, . + 4 + (0x5F << 2)
    ctx->pc = 0x514F64u;
    {
        const bool branch_taken_0x514f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x514f64) {
            ctx->pc = 0x514F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514F64u;
            // 0x514f68: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x514F6Cu;
    // 0x514f6c: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x514f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x514f70: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x514f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x514f74: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x514f74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x514f78: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x514f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x514f7c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x514f7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x514f80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x514f80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x514f84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x514f84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x514f88: 0x0  nop
    ctx->pc = 0x514f88u;
    // NOP
    // 0x514f8c: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x514f8cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x514f90: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x514f90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x514f94: 0x46140028  max.s       $f0, $f0, $f20
    ctx->pc = 0x514f94u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[20]);
    // 0x514f98: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x514f98u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x514f9c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x514F9Cu;
    SET_GPR_U32(ctx, 31, 0x514FA4u);
    ctx->pc = 0x514FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514F9Cu;
    // 0x514fa0: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x514F9Cu, 0x514FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514FA4u;
label_514fa4:
    // 0x514fa4: 0x3c05000e  lui         $a1, 0xE
    ctx->pc = 0x514fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)14 << 16));
    // 0x514fa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x514fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x514facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514fb0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x514FB0u;
    SET_GPR_U32(ctx, 31, 0x514FB8u);
    ctx->pc = 0x514FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514FB0u;
    // 0x514fb4: 0x34a538e3  ori         $a1, $a1, 0x38E3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)14563);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x514FB0u, 0x514FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514FB8u;
label_514fb8:
    // 0x514fb8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x514fb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x514fbc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x514fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x514fc0: 0x86420010  lh          $v0, 0x10($s2)
    ctx->pc = 0x514fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x514fc4: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x514fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x514fc8: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x514fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x514fcc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x514FCCu;
    {
        const bool branch_taken_0x514fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x514fcc) {
            ctx->pc = 0x514FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x514FCCu;
            // 0x514fd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x514FD4u;
            goto label_514fd4;
        }
    }
    ctx->pc = 0x514FD4u;
label_514fd4:
    // 0x514fd4: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x514fd4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x514fd8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x514fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x514fdc: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x514fdcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x514fe0: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x514fe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x514fe4: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x514fe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x514fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x514fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x514fec: 0x0  nop
    ctx->pc = 0x514fecu;
    // NOP
    // 0x514ff0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x514ff0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x514ff4: 0x1012  mflo        $v0
    ctx->pc = 0x514ff4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x514ff8: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x514ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x514ffc: 0xa6420010  sh          $v0, 0x10($s2)
    ctx->pc = 0x514ffcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x515000: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x515000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515004: 0x0  nop
    ctx->pc = 0x515004u;
    // NOP
    // 0x515008: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x515008u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x51500c: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x51500cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515010: 0x0  nop
    ctx->pc = 0x515010u;
    // NOP
    // 0x515014: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x515014u;
    {
        const bool branch_taken_0x515014 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515014u;
        // 0x515018: 0xe641000c  swc1        $f1, 0xC($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515014) {
            ctx->pc = 0x515050u;
            goto label_515050;
        }
    }
    ctx->pc = 0x51501Cu;
    // 0x51501c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x51501cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515020: 0x0  nop
    ctx->pc = 0x515020u;
    // NOP
    // 0x515024: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x515024u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x515028: 0x3c013480  lui         $at, 0x3480
    ctx->pc = 0x515028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13440 << 16));
    // 0x51502c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51502cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x515030: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x515030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x515034: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x515034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x515038: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x515038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x51503c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x51503cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515040: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x515040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x515044: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x515044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x515048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x515048u;
    {
        const bool branch_taken_0x515048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515048u;
        // 0x51504c: 0x46040002  mul.s       $f0, $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515048) {
            ctx->pc = 0x515068u;
            goto label_515068;
        }
    }
    ctx->pc = 0x515050u;
label_515050:
    // 0x515050: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x515050u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x515054: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x515054u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x515058: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515058u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51505c: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x51505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x515060: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x515060u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x515064: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x515064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_515068:
    // 0x515068: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->pc = 0x515068u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x51506c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x51506cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x515070: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x515070u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x515074: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x515074u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x515078: 0xe6410008  swc1        $f1, 0x8($s2)
    ctx->pc = 0x515078u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x51507c: 0xe6420004  swc1        $f2, 0x4($s2)
    ctx->pc = 0x51507cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x515080: 0xc13d3e0  jal         func_4F4F80
    ctx->pc = 0x515080u;
    SET_GPR_U32(ctx, 31, 0x515088u);
    ctx->pc = 0x515084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515080u;
    // 0x515084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F4F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F4F80u, 0x515080u, 0x515088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515088u;
label_515088:
    // 0x515088: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515088u;
    SET_GPR_U32(ctx, 31, 0x515090u);
    ctx->pc = 0x51508Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515088u;
    // 0x51508c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515088u, 0x515090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515090u;
label_515090:
    // 0x515090: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x515090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515094: 0x52400013  beql        $s2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x515094u;
    {
        const bool branch_taken_0x515094 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x515094) {
            ctx->pc = 0x515098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515094u;
            // 0x515098: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x51509Cu;
    // 0x51509c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x51509Cu;
    SET_GPR_U32(ctx, 31, 0x5150A4u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x51509Cu, 0x5150A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150A4u;
label_5150a4:
    // 0x5150a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5150a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5150a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5150a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5150ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5150ACu;
    SET_GPR_U32(ctx, 31, 0x5150B4u);
    ctx->pc = 0x5150B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150ACu;
    // 0x5150b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5150ACu, 0x5150B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150B4u;
label_5150b4:
    // 0x5150b4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5150b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5150b8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x5150b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5150bc: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5150bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5150c0: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5150c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5150c4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5150c4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5150c8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5150C8u;
    SET_GPR_U32(ctx, 31, 0x5150D0u);
    ctx->pc = 0x5150CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150C8u;
    // 0x5150cc: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5150C8u, 0x5150D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150D0u;
label_5150d0:
    // 0x5150d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5150D0u;
    {
        const bool branch_taken_0x5150d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5150D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5150D0u;
        // 0x5150d4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5150d0) {
            ctx->pc = 0x5150E4u;
            goto label_5150e4;
        }
    }
    ctx->pc = 0x5150D8u;
label_5150d8:
    // 0x5150d8: 0xc13d830  jal         func_4F60C0
    ctx->pc = 0x5150D8u;
    SET_GPR_U32(ctx, 31, 0x5150E0u);
    ctx->pc = 0x5150DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5150D8u;
    // 0x5150dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F60C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F60C0u, 0x5150D8u, 0x5150E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5150E0u;
label_5150e0:
    // 0x5150e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5150e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5150e4:
    // 0x5150e4: 0x2403efff  addiu       $v1, $zero, -0x1001
    ctx->pc = 0x5150e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x5150e8: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5150e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5150ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5150ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5150f0: 0xa624031a  sh          $a0, 0x31A($s1)
    ctx->pc = 0x5150f0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 4));
    // 0x5150f4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5150f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5150f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5150F8u;
    {
        const bool branch_taken_0x5150f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5150FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5150F8u;
        // 0x5150fc: 0xa260002b  sb          $zero, 0x2B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5150f8) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515100u;
label_515100:
    // 0x515100: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x515100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
label_515104:
    // 0x515104: 0x24060045  addiu       $a2, $zero, 0x45
    ctx->pc = 0x515104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x515108: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x515108u;
    SET_GPR_U32(ctx, 31, 0x515110u);
    ctx->pc = 0x51510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515108u;
    // 0x51510c: 0x8e25032c  lw          $a1, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x515108u, 0x515110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515110u;
label_515110:
    // 0x515110: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x515110u;
    {
        const bool branch_taken_0x515110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x515114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515110u;
        // 0x515114: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515110) {
            ctx->pc = 0x515124u;
            goto label_515124;
        }
    }
    ctx->pc = 0x515118u;
    // 0x515118: 0xa622031a  sh          $v0, 0x31A($s1)
    ctx->pc = 0x515118u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 794), (uint16_t)GPR_U32(ctx, 2));
    // 0x51511c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51511Cu;
    {
        const bool branch_taken_0x51511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51511Cu;
        // 0x515120: 0xa260002b  sb          $zero, 0x2B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 43), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51511c) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515124u;
label_515124:
    // 0x515124: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515124u;
    SET_GPR_U32(ctx, 31, 0x51512Cu);
    ctx->pc = 0x515128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515124u;
    // 0x515128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515124u, 0x51512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51512Cu;
label_51512c:
    // 0x51512c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x51512cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515130: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x515130u;
    {
        const bool branch_taken_0x515130 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x515134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515130u;
        // 0x515134: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515130) {
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515138u;
    // 0x515138: 0xc14750a  jal         func_51D428
    ctx->pc = 0x515138u;
    SET_GPR_U32(ctx, 31, 0x515140u);
    ctx->pc = 0x51513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515138u;
    // 0x51513c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x515138u, 0x515140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515140u;
label_515140:
    // 0x515140: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x515140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515144: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x515144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515148: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x515148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51514c: 0x0  nop
    ctx->pc = 0x51514cu;
    // NOP
    // 0x515150: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x515150u;
    {
        const bool branch_taken_0x515150 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x515150) {
            ctx->pc = 0x515154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515150u;
            // 0x515154: 0xe661000c  swc1        $f1, 0xC($s3) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x515158u;
            goto label_515158;
        }
    }
    ctx->pc = 0x515158u;
label_515158:
    // 0x515158: 0x86c30000  lh          $v1, 0x0($s6)
    ctx->pc = 0x515158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_51515c:
    // 0x51515c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x51515cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x515160: 0x106200ec  beq         $v1, $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x515160u;
    {
        const bool branch_taken_0x515160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x515160) {
            ctx->pc = 0x515514u;
            goto label_515514;
        }
    }
    ctx->pc = 0x515168u;
    // 0x515168: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x515168u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x51516c: 0x4430008  bgezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x51516Cu;
    {
        const bool branch_taken_0x51516c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x51516c) {
            ctx->pc = 0x515170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51516Cu;
            // 0x515170: 0x92630029  lbu         $v1, 0x29($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515190u;
            goto label_515190;
        }
    }
    ctx->pc = 0x515174u;
    // 0x515174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515178: 0xc14518e  jal         func_514638
    ctx->pc = 0x515178u;
    SET_GPR_U32(ctx, 31, 0x515180u);
    ctx->pc = 0x51517Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515178u;
    // 0x51517c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514638u, 0x515178u, 0x515180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515180u;
label_515180:
    // 0x515180: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x515180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515184: 0xa6620026  sh          $v0, 0x26($s3)
    ctx->pc = 0x515184u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x515188: 0xa2630029  sb          $v1, 0x29($s3)
    ctx->pc = 0x515188u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 3));
    // 0x51518c: 0x92630029  lbu         $v1, 0x29($s3)
    ctx->pc = 0x51518cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 41)));
label_515190:
    // 0x515190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x515190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515194: 0x5462004d  bnel        $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x515194u;
    {
        const bool branch_taken_0x515194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515194) {
            ctx->pc = 0x515198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515194u;
            // 0x515198: 0x86620026  lh          $v0, 0x26($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5152CCu;
            goto label_5152cc;
        }
    }
    ctx->pc = 0x51519Cu;
    // 0x51519c: 0xc127a14  jal         func_49E850
    ctx->pc = 0x51519Cu;
    SET_GPR_U32(ctx, 31, 0x5151A4u);
    ctx->pc = 0x5151A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51519Cu;
    // 0x5151a0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E850u, 0x51519Cu, 0x5151A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5151A4u;
label_5151a4:
    // 0x5151a4: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x5151a4u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x5151a8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x5151a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5151ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5151acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5151b0: 0x0  nop
    ctx->pc = 0x5151b0u;
    // NOP
    // 0x5151b4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5151B4u;
    {
        const bool branch_taken_0x5151b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5151B4u;
        // 0x5151b8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5151b4) {
            ctx->pc = 0x5151D4u;
            goto label_5151d4;
        }
    }
    ctx->pc = 0x5151BCu;
    // 0x5151bc: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x5151bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5151c0: 0xc1279f2  jal         func_49E7C8
    ctx->pc = 0x5151C0u;
    SET_GPR_U32(ctx, 31, 0x5151C8u);
    ctx->pc = 0x5151C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5151C0u;
    // 0x5151c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7C8u, 0x5151C0u, 0x5151C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5151C8u;
label_5151c8:
    // 0x5151c8: 0xae620018  sw          $v0, 0x18($s3)
    ctx->pc = 0x5151c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    // 0x5151cc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5151ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5151d0: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x5151d0u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5151d4:
    // 0x5151d4: 0x3c014650  lui         $at, 0x4650
    ctx->pc = 0x5151d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18000 << 16));
    // 0x5151d8: 0x3421fcfb  ori         $at, $at, 0xFCFB
    ctx->pc = 0x5151d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)64763);
    // 0x5151dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5151dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5151e0: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x5151e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5151e4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5151e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5151e8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5151e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5151ec: 0x0  nop
    ctx->pc = 0x5151ecu;
    // NOP
    // 0x5151f0: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5151F0u;
    {
        const bool branch_taken_0x5151f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5151F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5151F0u;
        // 0x5151f4: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5151f0) {
            ctx->pc = 0x515228u;
            goto label_515228;
        }
    }
    ctx->pc = 0x5151F8u;
    // 0x5151f8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5151f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5151fc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5151fcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x515200: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x515200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x515204: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x515204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515208: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x515208u;
    SET_GPR_U32(ctx, 31, 0x515210u);
    ctx->pc = 0x51520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515208u;
    // 0x51520c: 0x26a701b0  addiu       $a3, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x515208u, 0x515210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515210u;
label_515210:
    // 0x515210: 0xc147480  jal         func_51D200
    ctx->pc = 0x515210u;
    SET_GPR_U32(ctx, 31, 0x515218u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x515210u, 0x515218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515218u;
label_515218:
    // 0x515218: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x515218u;
    {
        const bool branch_taken_0x515218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x51521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515218u;
        // 0x51521c: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515218) {
            ctx->pc = 0x515228u;
            goto label_515228;
        }
    }
    ctx->pc = 0x515220u;
    // 0x515220: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x515220u;
    SET_GPR_U32(ctx, 31, 0x515228u);
    ctx->pc = 0x515224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515220u;
    // 0x515224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x515220u, 0x515228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515228u;
label_515228:
    // 0x515228: 0xc14511c  jal         func_514470
    ctx->pc = 0x515228u;
    SET_GPR_U32(ctx, 31, 0x515230u);
    ctx->pc = 0x51522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515228u;
    // 0x51522c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514470u, 0x515228u, 0x515230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515230u;
label_515230:
    // 0x515230: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x515230u;
    {
        const bool branch_taken_0x515230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x515230) {
            ctx->pc = 0x51527Cu;
            goto label_51527c;
        }
    }
    ctx->pc = 0x515238u;
    // 0x515238: 0xc14514e  jal         func_514538
    ctx->pc = 0x515238u;
    SET_GPR_U32(ctx, 31, 0x515240u);
    ctx->pc = 0x51523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515238u;
    // 0x51523c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x514538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x514538u, 0x515238u, 0x515240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515240u;
label_515240:
    // 0x515240: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x515240u;
    {
        const bool branch_taken_0x515240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515240u;
        // 0x515244: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515240) {
            ctx->pc = 0x51527Cu;
            goto label_51527c;
        }
    }
    ctx->pc = 0x515248u;
    // 0x515248: 0xc187ca4  jal         func_61F290
    ctx->pc = 0x515248u;
    SET_GPR_U32(ctx, 31, 0x515250u);
    ctx->pc = 0x51524Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515248u;
    // 0x51524c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F290u, 0x515248u, 0x515250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515250u;
label_515250:
    // 0x515250: 0xc187e3e  jal         func_61F8F8
    ctx->pc = 0x515250u;
    SET_GPR_U32(ctx, 31, 0x515258u);
    ctx->pc = 0x61F8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F8F8u, 0x515250u, 0x515258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515258u;
label_515258:
    // 0x515258: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x515258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51525c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x51525cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x515260: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x515260u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x515264: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x515264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x515268: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x515268u;
    SET_GPR_U32(ctx, 31, 0x515270u);
    ctx->pc = 0x51526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515268u;
    // 0x51526c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x515268u, 0x515270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515270u;
label_515270:
    // 0x515270: 0x24040068  addiu       $a0, $zero, 0x68
    ctx->pc = 0x515270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x515274: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x515274u;
    SET_GPR_U32(ctx, 31, 0x51527Cu);
    ctx->pc = 0x515278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515274u;
    // 0x515278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x515274u, 0x51527Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51527Cu;
label_51527c:
    // 0x51527c: 0xc147480  jal         func_51D200
    ctx->pc = 0x51527Cu;
    SET_GPR_U32(ctx, 31, 0x515284u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x51527Cu, 0x515284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515284u;
label_515284:
    // 0x515284: 0x14510006  bne         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x515284u;
    {
        const bool branch_taken_0x515284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x515284) {
            ctx->pc = 0x5152A0u;
            goto label_5152a0;
        }
    }
    ctx->pc = 0x51528Cu;
    // 0x51528c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51528Cu;
    SET_GPR_U32(ctx, 31, 0x515294u);
    ctx->pc = 0x515290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51528Cu;
    // 0x515290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51528Cu, 0x515294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515294u;
label_515294:
    // 0x515294: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515298: 0xc173e1a  jal         func_5CF868
    ctx->pc = 0x515298u;
    SET_GPR_U32(ctx, 31, 0x5152A0u);
    ctx->pc = 0x51529Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515298u;
    // 0x51529c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF868u, 0x515298u, 0x5152A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152A0u;
label_5152a0:
    // 0x5152a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x5152A0u;
    SET_GPR_U32(ctx, 31, 0x5152A8u);
    ctx->pc = 0x5152A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5152A0u;
    // 0x5152a4: 0xc62c0254  lwc1        $f12, 0x254($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 596)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x5152A0u, 0x5152A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152A8u;
label_5152a8:
    // 0x5152a8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x5152a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5152ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5152acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5152b0: 0x9228026e  lbu         $t0, 0x26E($s1)
    ctx->pc = 0x5152b0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 622)));
    // 0x5152b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5152b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5152b8: 0x9229026f  lbu         $t1, 0x26F($s1)
    ctx->pc = 0x5152b8u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 623)));
    // 0x5152bc: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5152BCu;
    SET_GPR_U32(ctx, 31, 0x5152C4u);
    ctx->pc = 0x5152C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5152BCu;
    // 0x5152c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5152BCu, 0x5152C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5152C4u;
label_5152c4:
    // 0x5152c4: 0xa2600029  sb          $zero, 0x29($s3)
    ctx->pc = 0x5152c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x5152c8: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x5152c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
label_5152cc:
    // 0x5152cc: 0x1440008a  bnez        $v0, . + 4 + (0x8A << 2)
    ctx->pc = 0x5152CCu;
    {
        const bool branch_taken_0x5152cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5152D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5152CCu;
        // 0x5152d0: 0x96630026  lhu         $v1, 0x26($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5152cc) {
            ctx->pc = 0x5154F8u;
            goto label_5154f8;
        }
    }
    ctx->pc = 0x5152D4u;
    // 0x5152d4: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x5152d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x5152d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5152d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5152dc: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5152DCu;
    {
        const bool branch_taken_0x5152dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5152E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5152DCu;
        // 0x5152e0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5152dc) {
            ctx->pc = 0x51533Cu;
            goto label_51533c;
        }
    }
    ctx->pc = 0x5152E4u;
    // 0x5152e4: 0x50620016  beql        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5152E4u;
    {
        const bool branch_taken_0x5152e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5152e4) {
            ctx->pc = 0x5152E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5152E4u;
            // 0x5152e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x5152ECu;
    // 0x5152ec: 0x92620034  lbu         $v0, 0x34($s3)
    ctx->pc = 0x5152ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5152f0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x5152F0u;
    {
        const bool branch_taken_0x5152f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5152f0) {
            ctx->pc = 0x5152F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5152F0u;
            // 0x5152f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x5152F8u;
    // 0x5152f8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5152f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5152fc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5152fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x515300: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515304: 0x0  nop
    ctx->pc = 0x515304u;
    // NOP
    // 0x515308: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515308u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51530c: 0x0  nop
    ctx->pc = 0x51530cu;
    // NOP
    // 0x515310: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x515310u;
    {
        const bool branch_taken_0x515310 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x515310) {
            ctx->pc = 0x515314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515310u;
            // 0x515314: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x515318u;
    // 0x515318: 0x92620033  lbu         $v0, 0x33($s3)
    ctx->pc = 0x515318u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 51)));
    // 0x51531c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x51531Cu;
    {
        const bool branch_taken_0x51531c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51531c) {
            ctx->pc = 0x515320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51531Cu;
            // 0x515320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515340u;
            goto label_515340;
        }
    }
    ctx->pc = 0x515324u;
    // 0x515324: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x515324u;
    SET_GPR_U32(ctx, 31, 0x51532Cu);
    ctx->pc = 0x515328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515324u;
    // 0x515328: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x515324u, 0x51532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51532Cu;
label_51532c:
    // 0x51532c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51532cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515330: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515334: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x515334u;
    SET_GPR_U32(ctx, 31, 0x51533Cu);
    ctx->pc = 0x515338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515334u;
    // 0x515338: 0x2406004a  addiu       $a2, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x515334u, 0x51533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51533Cu;
label_51533c:
    // 0x51533c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_515340:
    // 0x515340: 0xc1864c0  jal         func_619300
    ctx->pc = 0x515340u;
    SET_GPR_U32(ctx, 31, 0x515348u);
    ctx->pc = 0x515344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515340u;
    // 0x515344: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x515340u, 0x515348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515348u;
label_515348:
    // 0x515348: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515348u;
    SET_GPR_U32(ctx, 31, 0x515350u);
    ctx->pc = 0x51534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515348u;
    // 0x51534c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515348u, 0x515350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515350u;
label_515350:
    // 0x515350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515354: 0x52000066  beql        $s0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x515354u;
    {
        const bool branch_taken_0x515354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x515354) {
            ctx->pc = 0x515358u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515354u;
            // 0x515358: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x51535Cu;
    // 0x51535c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51535Cu;
    SET_GPR_U32(ctx, 31, 0x515364u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51535Cu, 0x515364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515364u;
label_515364:
    // 0x515364: 0x56020062  bnel        $s0, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x515364u;
    {
        const bool branch_taken_0x515364 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x515364) {
            ctx->pc = 0x515368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515364u;
            // 0x515368: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x51536Cu;
    // 0x51536c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x51536Cu;
    SET_GPR_U32(ctx, 31, 0x515374u);
    ctx->pc = 0x515370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51536Cu;
    // 0x515370: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x51536Cu, 0x515374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515374u;
label_515374:
    // 0x515374: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x515374u;
    {
        const bool branch_taken_0x515374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515374u;
        // 0x515378: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515374) {
            ctx->pc = 0x5153A4u;
            goto label_5153a4;
        }
    }
    ctx->pc = 0x51537Cu;
    // 0x51537c: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x51537cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x515380: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x515380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x515384: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x515384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x515388: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x515388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51538c: 0x38a5000c  xori        $a1, $a1, 0xC
    ctx->pc = 0x51538cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)12);
    // 0x515390: 0xc66d0014  lwc1        $f13, 0x14($s3)
    ctx->pc = 0x515390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x515394: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x515394u;
    SET_GPR_U32(ctx, 31, 0x51539Cu);
    ctx->pc = 0x515398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515394u;
    // 0x515398: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x515394u, 0x51539Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51539Cu;
label_51539c:
    // 0x51539c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x51539Cu;
    {
        const bool branch_taken_0x51539c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5153A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51539Cu;
        // 0x5153a0: 0x96620026  lhu         $v0, 0x26($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51539c) {
            ctx->pc = 0x5154F0u;
            goto label_5154f0;
        }
    }
    ctx->pc = 0x5153A4u;
label_5153a4:
    // 0x5153a4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5153A4u;
    SET_GPR_U32(ctx, 31, 0x5153ACu);
    ctx->pc = 0x5153A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5153A4u;
    // 0x5153a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5153A4u, 0x5153ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5153ACu;
label_5153ac:
    // 0x5153ac: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5153acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5153b0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5153b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5153b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5153b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5153b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5153b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5153bc: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x5153bcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5153c0: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x5153c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5153c4: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x5153c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x5153c8: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x5153c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x5153cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5153ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5153d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5153d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5153d4: 0xc4440204  lwc1        $f4, 0x204($v0)
    ctx->pc = 0x5153d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5153d8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x5153d8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x5153dc: 0xc6200204  lwc1        $f0, 0x204($s1)
    ctx->pc = 0x5153dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5153e0: 0x86220ba4  lh          $v0, 0xBA4($s1)
    ctx->pc = 0x5153e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2980)));
    // 0x5153e4: 0x0  nop
    ctx->pc = 0x5153e4u;
    // NOP
    // 0x5153e8: 0x0  nop
    ctx->pc = 0x5153e8u;
    // NOP
    // 0x5153ec: 0x46002103  div.s       $f4, $f4, $f0
    ctx->pc = 0x5153ecu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[4] = ctx->f[4] / ctx->f[0];
    // 0x5153f0: 0x0  nop
    ctx->pc = 0x5153f0u;
    // NOP
    // 0x5153f4: 0x0  nop
    ctx->pc = 0x5153f4u;
    // NOP
    // 0x5153f8: 0x46020b03  div.s       $f12, $f1, $f2
    ctx->pc = 0x5153f8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[12] = ctx->f[1] / ctx->f[2];
    // 0x5153fc: 0x28420080  slti        $v0, $v0, 0x80
    ctx->pc = 0x5153fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x515400: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x515400u;
    {
        const bool branch_taken_0x515400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x515400) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x515408u;
    // 0x515408: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x515408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x51540c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x51540cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x515410: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x515410u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x515414: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x515414u;
    {
        const bool branch_taken_0x515414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515414u;
        // 0x515418: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515414) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x51541Cu;
    // 0x51541c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x51541cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x515420: 0x24422270  addiu       $v0, $v0, 0x2270
    ctx->pc = 0x515420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8816));
    // 0x515424: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x515424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x515428: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x515428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51542c: 0x800008  jr          $a0
    ctx->pc = 0x51542Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x515434u: goto label_515434;
            case 0x515440u: goto label_515440;
            case 0x515450u: goto label_515450;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51542Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x515434u;
label_515434:
    // 0x515434: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x515434u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x515438: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x515438u;
    {
        const bool branch_taken_0x515438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515438u;
        // 0x51543c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515438) {
            ctx->pc = 0x515448u;
            goto label_515448;
        }
    }
    ctx->pc = 0x515440u;
label_515440:
    // 0x515440: 0x92230318  lbu         $v1, 0x318($s1)
    ctx->pc = 0x515440u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 792)));
    // 0x515444: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x515444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_515448:
    // 0x515448: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x515448u;
    {
        const bool branch_taken_0x515448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515448) {
            ctx->pc = 0x515480u;
            goto label_515480;
        }
    }
    ctx->pc = 0x515450u;
label_515450:
    // 0x515450: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x515450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x515454: 0xc4219ff4  lwc1        $f1, -0x600C($at)
    ctx->pc = 0x515454u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515458: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x515458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51545c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x51545cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x515460: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x515460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x515464: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x515464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x515468: 0x3c01468b  lui         $at, 0x468B
    ctx->pc = 0x515468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18059 << 16));
    // 0x51546c: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x51546cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x515470: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x515470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x515474: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x515474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x515478: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x515478u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x51547c: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x51547cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
label_515480:
    // 0x515480: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x515480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x515484: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x515484u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x515488: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515488u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51548c: 0x0  nop
    ctx->pc = 0x51548cu;
    // NOP
    // 0x515490: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x515490u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515494: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x515494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x515498: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51549c: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x51549Cu;
    {
        const bool branch_taken_0x51549c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51549c) {
            ctx->pc = 0x5154A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51549Cu;
            // 0x5154a0: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154D4u;
            goto label_5154d4;
        }
    }
    ctx->pc = 0x5154A4u;
    // 0x5154a4: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x5154a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x5154a8: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5154a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5154ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5154acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5154b0: 0x0  nop
    ctx->pc = 0x5154b0u;
    // NOP
    // 0x5154b4: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x5154b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5154b8: 0x0  nop
    ctx->pc = 0x5154b8u;
    // NOP
    // 0x5154bc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x5154BCu;
    {
        const bool branch_taken_0x5154bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5154bc) {
            ctx->pc = 0x5154C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5154BCu;
            // 0x5154c0: 0x8e650020  lw          $a1, 0x20($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5154D8u;
            goto label_5154d8;
        }
    }
    ctx->pc = 0x5154C4u;
    // 0x5154c4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5154c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5154c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5154c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5154cc: 0x0  nop
    ctx->pc = 0x5154ccu;
    // NOP
    // 0x5154d0: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x5154d0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_5154d4:
    // 0x5154d4: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x5154d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_5154d8:
    // 0x5154d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5154d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5154dc: 0xc66d0014  lwc1        $f13, 0x14($s3)
    ctx->pc = 0x5154dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5154e0: 0x38a5000c  xori        $a1, $a1, 0xC
    ctx->pc = 0x5154e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)12);
    // 0x5154e4: 0xc174d22  jal         func_5D3488
    ctx->pc = 0x5154E4u;
    SET_GPR_U32(ctx, 31, 0x5154ECu);
    ctx->pc = 0x5154E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5154E4u;
    // 0x5154e8: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3488u, 0x5154E4u, 0x5154ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5154ECu;
label_5154ec:
    // 0x5154ec: 0x96620026  lhu         $v0, 0x26($s3)
    ctx->pc = 0x5154ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
label_5154f0:
    // 0x5154f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5154F0u;
    {
        const bool branch_taken_0x5154f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5154F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5154F0u;
        // 0x5154f4: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5154f0) {
            ctx->pc = 0x5154FCu;
            goto label_5154fc;
        }
    }
    ctx->pc = 0x5154F8u;
label_5154f8:
    // 0x5154f8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x5154f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_5154fc:
    // 0x5154fc: 0xa6620026  sh          $v0, 0x26($s3)
    ctx->pc = 0x5154fcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 38), (uint16_t)GPR_U32(ctx, 2));
    // 0x515500: 0x86620026  lh          $v0, 0x26($s3)
    ctx->pc = 0x515500u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x515504: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x515504u;
    {
        const bool branch_taken_0x515504 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x515504) {
            ctx->pc = 0x515514u;
            goto label_515514;
        }
    }
    ctx->pc = 0x51550Cu;
    // 0x51550c: 0xc1279ea  jal         func_49E7A8
    ctx->pc = 0x51550Cu;
    SET_GPR_U32(ctx, 31, 0x515514u);
    ctx->pc = 0x515510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51550Cu;
    // 0x515510: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E7A8u, 0x51550Cu, 0x515514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515514u;
label_515514:
    // 0x515514: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x515514u;
    SET_GPR_U32(ctx, 31, 0x51551Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x515514u, 0x51551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51551Cu;
label_51551c:
    // 0x51551c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x51551Cu;
    {
        const bool branch_taken_0x51551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51551Cu;
        // 0x515520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51551c) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515524u;
    // 0x515524: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x515524u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x515528: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x515528u;
    {
        const bool branch_taken_0x515528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x515528) {
            ctx->pc = 0x51552Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x515528u;
            // 0x51552c: 0x92220009  lbu         $v0, 0x9($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515568u;
            goto label_515568;
        }
    }
    ctx->pc = 0x515530u;
    // 0x515530: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x515530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515534: 0x30621000  andi        $v0, $v1, 0x1000
    ctx->pc = 0x515534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4096);
    // 0x515538: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x515538u;
    {
        const bool branch_taken_0x515538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515538u;
        // 0x51553c: 0x2402efff  addiu       $v0, $zero, -0x1001 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515538) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515540u;
    // 0x515540: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x515540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515544: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x515544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x515548: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x515548u;
    SET_GPR_U32(ctx, 31, 0x515550u);
    ctx->pc = 0x51554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515548u;
    // 0x51554c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x515548u, 0x515550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515550u;
label_515550:
    // 0x515550: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x515550u;
    {
        const bool branch_taken_0x515550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515550u;
        // 0x515554: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515550) {
            ctx->pc = 0x515564u;
            goto label_515564;
        }
    }
    ctx->pc = 0x515558u;
    // 0x515558: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x515558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x51555c: 0xc147406  jal         func_51D018
    ctx->pc = 0x51555Cu;
    SET_GPR_U32(ctx, 31, 0x515564u);
    ctx->pc = 0x515560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51555Cu;
    // 0x515560: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x51555Cu, 0x515564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515564u;
label_515564:
    // 0x515564: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x515564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_515568:
    // 0x515568: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x515568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51556c: 0x10500057  beq         $v0, $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x51556Cu;
    {
        const bool branch_taken_0x51556c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x515570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51556Cu;
        // 0x515570: 0x2404dfff  addiu       $a0, $zero, -0x2001 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51556c) {
            ctx->pc = 0x5156CCu;
            goto label_5156cc;
        }
    }
    ctx->pc = 0x515574u;
    // 0x515574: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x515574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x515578: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x515578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x51557c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51557cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x515580: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x515580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x515584: 0x2405fff7  addiu       $a1, $zero, -0x9
    ctx->pc = 0x515584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x515588: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x515588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x51558c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x51558cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x515590: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x515590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515594: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515594u;
    SET_GPR_U32(ctx, 31, 0x51559Cu);
    ctx->pc = 0x515598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515594u;
    // 0x515598: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515594u, 0x51559Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51559Cu;
label_51559c:
    // 0x51559c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x51559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5155a0: 0xc154520  jal         func_551480
    ctx->pc = 0x5155A0u;
    SET_GPR_U32(ctx, 31, 0x5155A8u);
    ctx->pc = 0x5155A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5155A0u;
    // 0x5155a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5155A0u, 0x5155A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5155A8u;
label_5155a8:
    // 0x5155a8: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5155a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5155ac: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x5155acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5155b0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5155B0u;
    {
        const bool branch_taken_0x5155b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5155B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5155B0u;
        // 0x5155b4: 0xa270002c  sb          $s0, 0x2C($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 44), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5155b0) {
            ctx->pc = 0x5156C0u;
            goto label_5156c0;
        }
    }
    ctx->pc = 0x5155B8u;
    // 0x5155b8: 0xc6740004  lwc1        $f20, 0x4($s3)
    ctx->pc = 0x5155b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5155bc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5155BCu;
    SET_GPR_U32(ctx, 31, 0x5155C4u);
    ctx->pc = 0x5155C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5155BCu;
    // 0x5155c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5155BCu, 0x5155C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5155C4u;
label_5155c4:
    // 0x5155c4: 0xc4400204  lwc1        $f0, 0x204($v0)
    ctx->pc = 0x5155c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5155c8: 0xc6210204  lwc1        $f1, 0x204($s1)
    ctx->pc = 0x5155c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5155cc: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x5155ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x5155d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5155d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5155d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5155d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5155d8: 0x0  nop
    ctx->pc = 0x5155d8u;
    // NOP
    // 0x5155dc: 0x0  nop
    ctx->pc = 0x5155dcu;
    // NOP
    // 0x5155e0: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x5155e0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x5155e4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5155e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5155e8: 0x0  nop
    ctx->pc = 0x5155e8u;
    // NOP
    // 0x5155ec: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5155ECu;
    {
        const bool branch_taken_0x5155ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5155ec) {
            ctx->pc = 0x51561Cu;
            goto label_51561c;
        }
    }
    ctx->pc = 0x5155F4u;
    // 0x5155f4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5155f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5155f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5155F8u;
    {
        const bool branch_taken_0x5155f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5155FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5155F8u;
        // 0x5155fc: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5155f8) {
            ctx->pc = 0x51561Cu;
            goto label_51561c;
        }
    }
    ctx->pc = 0x515600u;
    // 0x515600: 0x3c0145a7  lui         $at, 0x45A7
    ctx->pc = 0x515600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17831 << 16));
    // 0x515604: 0x342130c9  ori         $at, $at, 0x30C9
    ctx->pc = 0x515604u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12489);
    // 0x515608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51560c: 0x0  nop
    ctx->pc = 0x51560cu;
    // NOP
    // 0x515610: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x515610u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x515614: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x515614u;
    {
        const bool branch_taken_0x515614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515614u;
        // 0x515618: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x515614) {
            ctx->pc = 0x515654u;
            goto label_515654;
        }
    }
    ctx->pc = 0x51561Cu;
label_51561c:
    // 0x51561c: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x51561cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x515620: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x515620u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x515624: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515628: 0x0  nop
    ctx->pc = 0x515628u;
    // NOP
    // 0x51562c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51562cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515630: 0x0  nop
    ctx->pc = 0x515630u;
    // NOP
    // 0x515634: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x515634u;
    {
        const bool branch_taken_0x515634 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515634u;
        // 0x515638: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515634) {
            ctx->pc = 0x515654u;
            goto label_515654;
        }
    }
    ctx->pc = 0x51563Cu;
    // 0x51563c: 0x3c01455e  lui         $at, 0x455E
    ctx->pc = 0x51563cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17758 << 16));
    // 0x515640: 0x3421ebb7  ori         $at, $at, 0xEBB7
    ctx->pc = 0x515640u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60343);
    // 0x515644: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515648: 0x0  nop
    ctx->pc = 0x515648u;
    // NOP
    // 0x51564c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51564cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x515650: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x515650u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_515654:
    // 0x515654: 0x8e650018  lw          $a1, 0x18($s3)
    ctx->pc = 0x515654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x515658: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x515658u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51565c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51565cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515660: 0xc1701fa  jal         func_5C07E8
    ctx->pc = 0x515660u;
    SET_GPR_U32(ctx, 31, 0x515668u);
    ctx->pc = 0x515664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515660u;
    // 0x515664: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C07E8u, 0x515660u, 0x515668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515668u;
label_515668:
    // 0x515668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x515668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51566c: 0x1212000f  beq         $s0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x51566Cu;
    {
        const bool branch_taken_0x51566c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x515670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51566Cu;
        // 0x515670: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51566c) {
            ctx->pc = 0x5156ACu;
            goto label_5156ac;
        }
    }
    ctx->pc = 0x515674u;
    // 0x515674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x515674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515678: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x515678u;
    SET_GPR_U32(ctx, 31, 0x515680u);
    ctx->pc = 0x51567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515678u;
    // 0x51567c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x515678u, 0x515680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515680u;
label_515680:
    // 0x515680: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x515680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x515684: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x515684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x515688: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x515688u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x51568c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51568cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515690: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x515690u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x515694: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x515694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515698: 0xa3b20002  sb          $s2, 0x2($sp)
    ctx->pc = 0x515698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 18));
    // 0x51569c: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x51569Cu;
    SET_GPR_U32(ctx, 31, 0x5156A4u);
    ctx->pc = 0x5156A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51569Cu;
    // 0x5156a0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x51569Cu, 0x5156A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156A4u;
label_5156a4:
    // 0x5156a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5156A4u;
    {
        const bool branch_taken_0x5156a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156A4u;
        // 0x5156a8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156a4) {
            ctx->pc = 0x5156D0u;
            goto label_5156d0;
        }
    }
    ctx->pc = 0x5156ACu;
label_5156ac:
    // 0x5156ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5156acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5156b0: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5156B0u;
    SET_GPR_U32(ctx, 31, 0x5156B8u);
    ctx->pc = 0x5156B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5156B0u;
    // 0x5156b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5156B0u, 0x5156B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156B8u;
label_5156b8:
    // 0x5156b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5156B8u;
    {
        const bool branch_taken_0x5156b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156B8u;
        // 0x5156bc: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156b8) {
            ctx->pc = 0x5156D0u;
            goto label_5156d0;
        }
    }
    ctx->pc = 0x5156C0u;
label_5156c0:
    // 0x5156c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5156c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5156c4: 0xc12c6a2  jal         func_4B1A88
    ctx->pc = 0x5156C4u;
    SET_GPR_U32(ctx, 31, 0x5156CCu);
    ctx->pc = 0x5156C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5156C4u;
    // 0x5156c8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1A88u, 0x5156C4u, 0x5156CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5156CCu;
label_5156cc:
    // 0x5156cc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5156ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5156d0:
    // 0x5156d0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5156d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5156d4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5156D4u;
    {
        const bool branch_taken_0x5156d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5156D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156D4u;
        // 0x5156d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156d4) {
            ctx->pc = 0x515770u;
            goto label_515770;
        }
    }
    ctx->pc = 0x5156DCu;
    // 0x5156dc: 0x9262002e  lbu         $v0, 0x2E($s3)
    ctx->pc = 0x5156dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x5156e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5156e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5156e4: 0x50500023  beql        $v0, $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5156E4u;
    {
        const bool branch_taken_0x5156e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5156e4) {
            ctx->pc = 0x5156E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5156E4u;
            // 0x5156e8: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515774u;
            goto label_515774;
        }
    }
    ctx->pc = 0x5156ECu;
    // 0x5156ec: 0x10440020  beq         $v0, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5156ECu;
    {
        const bool branch_taken_0x5156ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5156F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5156ECu;
        // 0x5156f0: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5156ec) {
            ctx->pc = 0x515770u;
            goto label_515770;
        }
    }
    ctx->pc = 0x5156F4u;
    // 0x5156f4: 0x2404fff7  addiu       $a0, $zero, -0x9
    ctx->pc = 0x5156f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x5156f8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x5156f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5156fc: 0x2405dfff  addiu       $a1, $zero, -0x2001
    ctx->pc = 0x5156fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x515700: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x515700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x515704: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x515704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x515708: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x515708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51570c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x51570cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x515710: 0x3c05ffef  lui         $a1, 0xFFEF
    ctx->pc = 0x515710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65519 << 16));
    // 0x515714: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x515714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x515718: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x515718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x51571c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515720: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x515720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x515724: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x515724u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515728: 0xc14df20  jal         func_537C80
    ctx->pc = 0x515728u;
    SET_GPR_U32(ctx, 31, 0x515730u);
    ctx->pc = 0x51572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515728u;
    // 0x51572c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x515728u, 0x515730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515730u;
label_515730:
    // 0x515730: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x515730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515734: 0xc154520  jal         func_551480
    ctx->pc = 0x515734u;
    SET_GPR_U32(ctx, 31, 0x51573Cu);
    ctx->pc = 0x515738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515734u;
    // 0x515738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x515734u, 0x51573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51573Cu;
label_51573c:
    // 0x51573c: 0xa2300214  sb          $s0, 0x214($s1)
    ctx->pc = 0x51573cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 16));
    // 0x515740: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x515740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x515744: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x515744u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x515748: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x515748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51574c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x51574cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x515750: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x515750u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x515754: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x515754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x515758: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x515758u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51575c: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x51575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x515760: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x515760u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
    // 0x515764: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x515764u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x515768: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x515768u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x51576c: 0xe6210208  swc1        $f1, 0x208($s1)
    ctx->pc = 0x51576cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_515770:
    // 0x515770: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x515770u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_515774:
    // 0x515774: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x515774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x515778: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x515778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51577c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x51577cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x515780: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x515780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x515784: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x515784u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x515788: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x515788u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51578c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x51578cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x515790: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x515790u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x515794: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x515794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x515798: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x515798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51579c: 0x3e00008  jr          $ra
    ctx->pc = 0x51579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5157A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51579Cu;
        // 0x5157a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51579Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5157A4u;
}
