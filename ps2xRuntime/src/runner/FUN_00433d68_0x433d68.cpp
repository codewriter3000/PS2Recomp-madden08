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

// Function: FUN_00433d68
// Address: 0x433d68 - 0x433e60
void FUN_00433d68_0x433d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00433d68_0x433d68");
#endif

    switch (ctx->pc) {
        case 0x433dacu: goto label_433dac;
        case 0x433db8u: goto label_433db8;
        case 0x433dc8u: goto label_433dc8;
        case 0x433decu: goto label_433dec;
        case 0x433df8u: goto label_433df8;
        case 0x433e04u: goto label_433e04;
        case 0x433e28u: goto label_433e28;
        case 0x433e3cu: goto label_433e3c;
        case 0x433e50u: goto label_433e50;
        default: break;
    }

    ctx->pc = 0x433d68u;

    // 0x433d68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x433d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x433d6c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x433d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x433d70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x433d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x433d74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x433d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x433d78: 0x24508020  addiu       $s0, $v0, -0x7FE0
    ctx->pc = 0x433d78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934560));
    // 0x433d7c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x433d7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x888038u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x888038u, _value); } while (0);
    // 0x433d80: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x433d80u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x888034u));
    // 0x433d84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x433d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x433d88: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x433d88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x433d8c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x433D8Cu;
    {
        const bool branch_taken_0x433d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433d8c) {
            ctx->pc = 0x433D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433D8Cu;
            // 0x433d90: 0xa2030014  sb          $v1, 0x14($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x433D94u;
            goto label_433d94;
        }
    }
    ctx->pc = 0x433D94u;
label_433d94:
    // 0x433d94: 0x8f820bd0  lw          $v0, 0xBD0($gp)
    ctx->pc = 0x433d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    // 0x433d98: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x433D98u;
    {
        const bool branch_taken_0x433d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433d98) {
            ctx->pc = 0x433D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433D98u;
            // 0x433d9c: 0x8f840bd0  lw          $a0, 0xBD0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x433DC0u;
            goto label_433dc0;
        }
    }
    ctx->pc = 0x433DA0u;
    // 0x433da0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x433da0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x433da4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x433DA4u;
    SET_GPR_U32(ctx, 31, 0x433DACu);
    ctx->pc = 0x433DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433DA4u;
    // 0x433da8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x433DA4u, 0x433DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433DACu;
label_433dac:
    // 0x433dac: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x433dacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x433db0: 0xc10cb82  jal         func_432E08
    ctx->pc = 0x433DB0u;
    SET_GPR_U32(ctx, 31, 0x433DB8u);
    ctx->pc = 0x433DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433DB0u;
    // 0x433db4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432E08u, 0x433DB0u, 0x433DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433DB8u;
label_433db8:
    // 0x433db8: 0xaf820bd0  sw          $v0, 0xBD0($gp)
    ctx->pc = 0x433db8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 3024), GPR_U32(ctx, 2));
    // 0x433dbc: 0x8f840bd0  lw          $a0, 0xBD0($gp)
    ctx->pc = 0x433dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
label_433dc0:
    // 0x433dc0: 0xc10cba4  jal         func_432E90
    ctx->pc = 0x433DC0u;
    SET_GPR_U32(ctx, 31, 0x433DC8u);
    ctx->pc = 0x433DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433DC0u;
    // 0x433dc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432E90u, 0x433DC0u, 0x433DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433DC8u;
label_433dc8:
    // 0x433dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433dcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x433dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x433dd0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x433DD0u;
    {
        const bool branch_taken_0x433dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x433DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433DD0u;
        // 0x433dd4: 0x8f820bd0  lw          $v0, 0xBD0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433dd0) {
            ctx->pc = 0x433DF0u;
            goto label_433df0;
        }
    }
    ctx->pc = 0x433DD8u;
    // 0x433dd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433dd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433ddc: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x433ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x433de0: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x433de0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x433de4: 0xc10cba4  jal         func_432E90
    ctx->pc = 0x433DE4u;
    SET_GPR_U32(ctx, 31, 0x433DECu);
    ctx->pc = 0x433DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433DE4u;
    // 0x433de8: 0x8f840bd0  lw          $a0, 0xBD0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3024)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432E90u, 0x433DE4u, 0x433DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433DECu;
label_433dec:
    // 0x433dec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_433df0:
    // 0x433df0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x433DF0u;
    SET_GPR_U32(ctx, 31, 0x433DF8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x433DF0u, 0x433DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433DF8u;
label_433df8:
    // 0x433df8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x433df8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x433dfc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x433DFCu;
    SET_GPR_U32(ctx, 31, 0x433E04u);
    ctx->pc = 0x433E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433DFCu;
    // 0x433e00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x433DFCu, 0x433E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E04u;
label_433e04:
    // 0x433e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x433e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e08: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x433e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x433e0c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x433e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x433e10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x433e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x433e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x433e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e1c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x433e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x433e20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433E20u;
    SET_GPR_U32(ctx, 31, 0x433E28u);
    ctx->pc = 0x433E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E20u;
    // 0x433e24: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433E20u, 0x433E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E28u;
label_433e28:
    // 0x433e28: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x433e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x433e2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e30: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x433e30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x433e34: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x433E34u;
    SET_GPR_U32(ctx, 31, 0x433E3Cu);
    ctx->pc = 0x433E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E34u;
    // 0x433e38: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x433E34u, 0x433E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E3Cu;
label_433e3c:
    // 0x433e3c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x433e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x433e40: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x433e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x433e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433e48: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433E48u;
    SET_GPR_U32(ctx, 31, 0x433E50u);
    ctx->pc = 0x433E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433E48u;
    // 0x433e4c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433E48u, 0x433E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433E50u;
label_433e50:
    // 0x433e50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x433e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x433e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x433e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x433e58: 0x3e00008  jr          $ra
    ctx->pc = 0x433E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433E58u;
        // 0x433e5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433E60u;
}
