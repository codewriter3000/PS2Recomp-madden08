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

// Function: sub_00494E70
// Address: 0x494e70 - 0x4951d0
void sub_00494E70_0x494e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00494E70_0x494e70");
#endif

    switch (ctx->pc) {
        case 0x494ea4u: goto label_494ea4;
        case 0x494eb8u: goto label_494eb8;
        case 0x494ed8u: goto label_494ed8;
        case 0x494f18u: goto label_494f18;
        case 0x494f30u: goto label_494f30;
        case 0x494f48u: goto label_494f48;
        case 0x494f50u: goto label_494f50;
        case 0x494f5cu: goto label_494f5c;
        case 0x494f64u: goto label_494f64;
        case 0x494f6cu: goto label_494f6c;
        case 0x494f84u: goto label_494f84;
        case 0x494fc0u: goto label_494fc0;
        case 0x494fd0u: goto label_494fd0;
        case 0x494fe4u: goto label_494fe4;
        case 0x494ff4u: goto label_494ff4;
        case 0x495018u: goto label_495018;
        case 0x4950a4u: goto label_4950a4;
        case 0x4950e4u: goto label_4950e4;
        case 0x4950f0u: goto label_4950f0;
        case 0x495100u: goto label_495100;
        case 0x49510cu: goto label_49510c;
        case 0x495118u: goto label_495118;
        case 0x495124u: goto label_495124;
        default: break;
    }

    ctx->pc = 0x494e70u;

    // 0x494e70: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x494e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x494e74: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x494e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x494e78: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x494e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x494e7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x494e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494e80: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x494e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x494e84: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x494e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x494e88: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x494e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x494e8c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x494e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x494e90: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x494e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x494e94: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x494e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x494e98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x494e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x494e9c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x494E9Cu;
    SET_GPR_U32(ctx, 31, 0x494EA4u);
    ctx->pc = 0x494EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494E9Cu;
    // 0x494ea0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x494E9Cu, 0x494EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494EA4u;
label_494ea4:
    // 0x494ea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x494ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494ea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x494ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494eac: 0x240600f0  addiu       $a2, $zero, 0xF0
    ctx->pc = 0x494eacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x494eb0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x494EB0u;
    SET_GPR_U32(ctx, 31, 0x494EB8u);
    ctx->pc = 0x494EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494EB0u;
    // 0x494eb4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x494EB0u, 0x494EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494EB8u;
label_494eb8:
    // 0x494eb8: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x494eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x494ebc: 0xae510040  sw          $s1, 0x40($s2)
    ctx->pc = 0x494ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 17));
    // 0x494ec0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x494ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494ec8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x494ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494ecc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x494eccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x494ed0: 0xc124e0c  jal         func_493830
    ctx->pc = 0x494ED0u;
    SET_GPR_U32(ctx, 31, 0x494ED8u);
    ctx->pc = 0x494ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494ED0u;
    // 0x494ed4: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x493830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493830u, 0x494ED0u, 0x494ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494ED8u;
label_494ed8:
    // 0x494ed8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x494ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x494edc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x494edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x494ee0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x494EE0u;
    {
        const bool branch_taken_0x494ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x494ee0) {
            ctx->pc = 0x494EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x494EE0u;
            // 0x494ee4: 0xa24000e9  sb          $zero, 0xE9($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 233), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x494EF4u;
            goto label_494ef4;
        }
    }
    ctx->pc = 0x494EE8u;
    // 0x494ee8: 0x240200d8  addiu       $v0, $zero, 0xD8
    ctx->pc = 0x494ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    // 0x494eec: 0xa24300e9  sb          $v1, 0xE9($s2)
    ctx->pc = 0x494eecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 233), (uint8_t)GPR_U32(ctx, 3));
    // 0x494ef0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x494ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_494ef4:
    // 0x494ef4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x494ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x494ef8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x494ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x494efc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x494efcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x494f00: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x494f00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x494f04: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x494f04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x494f08: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x494f08u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f0c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x494f0cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f10: 0xc124e2c  jal         func_4938B0
    ctx->pc = 0x494F10u;
    SET_GPR_U32(ctx, 31, 0x494F18u);
    ctx->pc = 0x494F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F10u;
    // 0x494f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4938B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4938B0u, 0x494F10u, 0x494F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F18u;
label_494f18:
    // 0x494f18: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x494f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x494f1c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x494f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x494f20: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x494f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x494f24: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x494f24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f28: 0xc124eac  jal         func_493AB0
    ctx->pc = 0x494F28u;
    SET_GPR_U32(ctx, 31, 0x494F30u);
    ctx->pc = 0x494F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F28u;
    // 0x494f2c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493AB0u, 0x494F28u, 0x494F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F30u;
label_494f30:
    // 0x494f30: 0x924400e9  lbu         $a0, 0xE9($s2)
    ctx->pc = 0x494f30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 233)));
    // 0x494f34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x494f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f38: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x494f38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x494f3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x494f3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f40: 0xc124f8c  jal         func_493E30
    ctx->pc = 0x494F40u;
    SET_GPR_U32(ctx, 31, 0x494F48u);
    ctx->pc = 0x494F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F40u;
    // 0x494f44: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x493E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493E30u, 0x494F40u, 0x494F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F48u;
label_494f48:
    // 0x494f48: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x494F48u;
    SET_GPR_U32(ctx, 31, 0x494F50u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x494F48u, 0x494F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F50u;
label_494f50:
    // 0x494f50: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x494f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x494f54: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x494F54u;
    SET_GPR_U32(ctx, 31, 0x494F5Cu);
    ctx->pc = 0x494F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F54u;
    // 0x494f58: 0xae430044  sw          $v1, 0x44($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x494F54u, 0x494F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F5Cu;
label_494f5c:
    // 0x494f5c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x494F5Cu;
    SET_GPR_U32(ctx, 31, 0x494F64u);
    ctx->pc = 0x494F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F5Cu;
    // 0x494f60: 0x8c540048  lw          $s4, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x494F5Cu, 0x494F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F64u;
label_494f64:
    // 0x494f64: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x494F64u;
    SET_GPR_U32(ctx, 31, 0x494F6Cu);
    ctx->pc = 0x494F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F64u;
    // 0x494f68: 0x80500055  lb          $s0, 0x55($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x494F64u, 0x494F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F6Cu;
label_494f6c:
    // 0x494f6c: 0xc44c0020  lwc1        $f12, 0x20($v0)
    ctx->pc = 0x494f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x494f70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x494f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494f74: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x494f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x494f78: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x494f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x494f7c: 0xc125024  jal         func_494090
    ctx->pc = 0x494F7Cu;
    SET_GPR_U32(ctx, 31, 0x494F84u);
    ctx->pc = 0x494F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494F7Cu;
    // 0x494f80: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494090u, 0x494F7Cu, 0x494F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494F84u;
label_494f84:
    // 0x494f84: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x494f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x494f88: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x494f88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x494f8c: 0x3484ff00  ori         $a0, $a0, 0xFF00
    ctx->pc = 0x494f8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65280);
    // 0x494f90: 0x38630005  xori        $v1, $v1, 0x5
    ctx->pc = 0x494f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)5);
    // 0x494f94: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x494f94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x494f98: 0xa24300ea  sb          $v1, 0xEA($s2)
    ctx->pc = 0x494f98u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 234), (uint8_t)GPR_U32(ctx, 3));
    // 0x494f9c: 0x8e4200e8  lw          $v0, 0xE8($s2)
    ctx->pc = 0x494f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 232)));
    // 0x494fa0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x494fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x494fa4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x494FA4u;
    {
        const bool branch_taken_0x494fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494FA4u;
        // 0x494fa8: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494fa4) {
            ctx->pc = 0x495020u;
            goto label_495020;
        }
    }
    ctx->pc = 0x494FACu;
    // 0x494fac: 0x27a50038  addiu       $a1, $sp, 0x38
    ctx->pc = 0x494facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x494fb0: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x494fb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x494fb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494fb8: 0xc12508c  jal         func_494230
    ctx->pc = 0x494FB8u;
    SET_GPR_U32(ctx, 31, 0x494FC0u);
    ctx->pc = 0x494FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494FB8u;
    // 0x494fbc: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494230u, 0x494FB8u, 0x494FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494FC0u;
label_494fc0:
    // 0x494fc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x494fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494fc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x494fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494fc8: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x494FC8u;
    SET_GPR_U32(ctx, 31, 0x494FD0u);
    ctx->pc = 0x494FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494FC8u;
    // 0x494fcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x494FC8u, 0x494FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494FD0u;
label_494fd0:
    // 0x494fd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x494fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494fd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x494fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x494fd8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x494fd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494fdc: 0xc1b0d04  jal         func_6C3410
    ctx->pc = 0x494FDCu;
    SET_GPR_U32(ctx, 31, 0x494FE4u);
    ctx->pc = 0x494FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494FDCu;
    // 0x494fe0: 0xae42004c  sw          $v0, 0x4C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C3410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C3410u, 0x494FDCu, 0x494FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494FE4u;
label_494fe4:
    // 0x494fe4: 0x8fa4003c  lw          $a0, 0x3C($sp)
    ctx->pc = 0x494fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x494fe8: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x494fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x494fec: 0xc1250a4  jal         func_494290
    ctx->pc = 0x494FECu;
    SET_GPR_U32(ctx, 31, 0x494FF4u);
    ctx->pc = 0x494FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494FECu;
    // 0x494ff0: 0xae420050  sw          $v0, 0x50($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494290u, 0x494FECu, 0x494FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x494FF4u;
label_494ff4:
    // 0x494ff4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x494ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x494ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x494ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494ffc: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x494ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x495000: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x495000u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495004: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x495004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495008: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x495008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49500c: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x49500cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x495010: 0xc125058  jal         func_494160
    ctx->pc = 0x495010u;
    SET_GPR_U32(ctx, 31, 0x495018u);
    ctx->pc = 0x495014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495010u;
    // 0x495014: 0xae420024  sw          $v0, 0x24($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494160u, 0x495010u, 0x495018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495018u;
label_495018:
    // 0x495018: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x495018u;
    {
        const bool branch_taken_0x495018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495018u;
        // 0x49501c: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495018) {
            ctx->pc = 0x495054u;
            goto label_495054;
        }
    }
    ctx->pc = 0x495020u;
label_495020:
    // 0x495020: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x495020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495024: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x495024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x495028: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x495028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x49502c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49502Cu;
    {
        const bool branch_taken_0x49502c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x495030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49502Cu;
        // 0x495030: 0xae44001c  sw          $a0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49502c) {
            ctx->pc = 0x49503Cu;
            goto label_49503c;
        }
    }
    ctx->pc = 0x495034u;
    // 0x495034: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x495034u;
    {
        const bool branch_taken_0x495034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495034u;
        // 0x495038: 0xae440020  sw          $a0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495034) {
            ctx->pc = 0x495044u;
            goto label_495044;
        }
    }
    ctx->pc = 0x49503Cu;
label_49503c:
    // 0x49503c: 0x24620054  addiu       $v0, $v1, 0x54
    ctx->pc = 0x49503cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x495040: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x495040u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_495044:
    // 0x495044: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x495044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x495048: 0x2442013d  addiu       $v0, $v0, 0x13D
    ctx->pc = 0x495048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 317));
    // 0x49504c: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x49504cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x495050: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x495050u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_495054:
    // 0x495054: 0x240a030b  addiu       $t2, $zero, 0x30B
    ctx->pc = 0x495054u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 779));
    // 0x495058: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x495058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x49505c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49505cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495060: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x495060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x495064: 0x24e70313  addiu       $a3, $a3, 0x313
    ctx->pc = 0x495064u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 787));
    // 0x495068: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x495068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x49506c: 0x24420313  addiu       $v0, $v0, 0x313
    ctx->pc = 0x49506cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 787));
    // 0x495070: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x495070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x495074: 0x24630294  addiu       $v1, $v1, 0x294
    ctx->pc = 0x495074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 660));
    // 0x495078: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x495078u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x49507c: 0x24c6027c  addiu       $a2, $a2, 0x27C
    ctx->pc = 0x49507cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 636));
    // 0x495080: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x495080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x495084: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x495084u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x495088: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x495088u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
    // 0x49508c: 0xae480048  sw          $t0, 0x48($s2)
    ctx->pc = 0x49508cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 8));
    // 0x495090: 0xae470004  sw          $a3, 0x4($s2)
    ctx->pc = 0x495090u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 7));
    // 0x495094: 0xae49000c  sw          $t1, 0xC($s2)
    ctx->pc = 0x495094u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 9));
    // 0x495098: 0xae4a003c  sw          $t2, 0x3C($s2)
    ctx->pc = 0x495098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 10));
    // 0x49509c: 0xc1250ba  jal         func_4942E8
    ctx->pc = 0x49509Cu;
    SET_GPR_U32(ctx, 31, 0x4950A4u);
    ctx->pc = 0x4950A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49509Cu;
    // 0x4950a0: 0xae460028  sw          $a2, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4942E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4942E8u, 0x49509Cu, 0x4950A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4950A4u;
label_4950a4:
    // 0x4950a4: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4950a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4950a8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4950a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4950ac: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4950acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4950b0: 0x24420297  addiu       $v0, $v0, 0x297
    ctx->pc = 0x4950b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 663));
    // 0x4950b4: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4950B4u;
    {
        const bool branch_taken_0x4950b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4950B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4950B4u;
        // 0x4950b8: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4950b4) {
            ctx->pc = 0x4950C4u;
            goto label_4950c4;
        }
    }
    ctx->pc = 0x4950BCu;
    // 0x4950bc: 0x240202d4  addiu       $v0, $zero, 0x2D4
    ctx->pc = 0x4950bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 724));
    // 0x4950c0: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x4950c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
label_4950c4:
    // 0x4950c4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4950c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4950c8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x4950c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4950cc: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x4950ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4950d0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x4950d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4950d4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x4950d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4950d8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x4950d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4950dc: 0xc125190  jal         func_494640
    ctx->pc = 0x4950DCu;
    SET_GPR_U32(ctx, 31, 0x4950E4u);
    ctx->pc = 0x4950E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4950DCu;
    // 0x4950e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494640u, 0x4950DCu, 0x4950E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4950E4u;
label_4950e4:
    // 0x4950e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4950e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4950e8: 0xc12521a  jal         func_494868
    ctx->pc = 0x4950E8u;
    SET_GPR_U32(ctx, 31, 0x4950F0u);
    ctx->pc = 0x4950ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4950E8u;
    // 0x4950ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x494868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x494868u, 0x4950E8u, 0x4950F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4950F0u;
label_4950f0:
    // 0x4950f0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x4950f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x4950f4: 0x26108548  addiu       $s0, $s0, -0x7AB8
    ctx->pc = 0x4950f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935880));
    // 0x4950f8: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x4950F8u;
    SET_GPR_U32(ctx, 31, 0x495100u);
    ctx->pc = 0x4950FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4950F8u;
    // 0x4950fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x4950F8u, 0x495100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495100u;
label_495100:
    // 0x495100: 0x8f858a40  lw          $a1, -0x75C0($gp)
    ctx->pc = 0x495100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937152)));
    // 0x495104: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x495104u;
    SET_GPR_U32(ctx, 31, 0x49510Cu);
    ctx->pc = 0x495108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495104u;
    // 0x495108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x495104u, 0x49510Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49510Cu;
label_49510c:
    // 0x49510c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49510cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495110: 0xc1c2758  jal         func_709D60
    ctx->pc = 0x495110u;
    SET_GPR_U32(ctx, 31, 0x495118u);
    ctx->pc = 0x495114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495110u;
    // 0x495114: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D60u, 0x495110u, 0x495118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495118u;
label_495118:
    // 0x495118: 0x8f858a44  lw          $a1, -0x75BC($gp)
    ctx->pc = 0x495118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937156)));
    // 0x49511c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x49511Cu;
    SET_GPR_U32(ctx, 31, 0x495124u);
    ctx->pc = 0x495120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49511Cu;
    // 0x495120: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x49511Cu, 0x495124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495124u;
label_495124:
    // 0x495124: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x495124u;
    {
        const bool branch_taken_0x495124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x495124) {
            ctx->pc = 0x49514Cu;
            goto label_49514c;
        }
    }
    ctx->pc = 0x49512Cu;
    // 0x49512c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49512Cu;
    {
        const bool branch_taken_0x49512c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49512Cu;
        // 0x495130: 0x8f828a44  lw          $v0, -0x75BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49512c) {
            ctx->pc = 0x495144u;
            goto label_495144;
        }
    }
    ctx->pc = 0x495134u;
    // 0x495134: 0x2402030a  addiu       $v0, $zero, 0x30A
    ctx->pc = 0x495134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 778));
    // 0x495138: 0xaf828a44  sw          $v0, -0x75BC($gp)
    ctx->pc = 0x495138u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937156), GPR_U32(ctx, 2));
    // 0x49513c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49513Cu;
    {
        const bool branch_taken_0x49513c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49513Cu;
        // 0x495140: 0xaf828a40  sw          $v0, -0x75C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49513c) {
            ctx->pc = 0x49515Cu;
            goto label_49515c;
        }
    }
    ctx->pc = 0x495144u;
label_495144:
    // 0x495144: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x495144u;
    {
        const bool branch_taken_0x495144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495144u;
        // 0x495148: 0xaf828a40  sw          $v0, -0x75C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937152), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495144) {
            ctx->pc = 0x49515Cu;
            goto label_49515c;
        }
    }
    ctx->pc = 0x49514Cu;
label_49514c:
    // 0x49514c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x49514Cu;
    {
        const bool branch_taken_0x49514c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49514c) {
            ctx->pc = 0x495150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49514Cu;
            // 0x495150: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x495160u;
            goto label_495160;
        }
    }
    ctx->pc = 0x495154u;
    // 0x495154: 0x8f828a40  lw          $v0, -0x75C0($gp)
    ctx->pc = 0x495154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937152)));
    // 0x495158: 0xaf828a44  sw          $v0, -0x75BC($gp)
    ctx->pc = 0x495158u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937156), GPR_U32(ctx, 2));
label_49515c:
    // 0x49515c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x49515cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_495160:
    // 0x495160: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x495160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x495164: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x495164u;
    {
        const bool branch_taken_0x495164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495164u;
        // 0x495168: 0x2c620265  sltiu       $v0, $v1, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)613) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x495164) {
            ctx->pc = 0x495198u;
            goto label_495198;
        }
    }
    ctx->pc = 0x49516Cu;
    // 0x49516c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49516Cu;
    {
        const bool branch_taken_0x49516c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49516Cu;
        // 0x495170: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49516c) {
            ctx->pc = 0x495184u;
            goto label_495184;
        }
    }
    ctx->pc = 0x495174u;
    // 0x495174: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x495174u;
    {
        const bool branch_taken_0x495174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x495178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495174u;
        // 0x495178: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495174) {
            ctx->pc = 0x495198u;
            goto label_495198;
        }
    }
    ctx->pc = 0x49517Cu;
    // 0x49517c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x49517Cu;
    {
        const bool branch_taken_0x49517c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49517Cu;
        // 0x495180: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49517c) {
            ctx->pc = 0x4951A8u;
            goto label_4951a8;
        }
    }
    ctx->pc = 0x495184u;
label_495184:
    // 0x495184: 0x24020270  addiu       $v0, $zero, 0x270
    ctx->pc = 0x495184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x495188: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x495188u;
    {
        const bool branch_taken_0x495188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495188u;
        // 0x49518c: 0x2402027c  addiu       $v0, $zero, 0x27C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495188) {
            ctx->pc = 0x495198u;
            goto label_495198;
        }
    }
    ctx->pc = 0x495190u;
    // 0x495190: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x495190u;
    {
        const bool branch_taken_0x495190 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x495194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495190u;
        // 0x495194: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495190) {
            ctx->pc = 0x4951A4u;
            goto label_4951a4;
        }
    }
    ctx->pc = 0x495198u;
label_495198:
    // 0x495198: 0x240202db  addiu       $v0, $zero, 0x2DB
    ctx->pc = 0x495198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 731));
    // 0x49519c: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x49519cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x4951a0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4951a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4951a4:
    // 0x4951a4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4951a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4951a8:
    // 0x4951a8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4951a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4951ac: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4951acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4951b0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4951b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4951b4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4951b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4951b8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4951b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4951bc: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4951bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4951c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4951c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4951c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4951C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4951C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4951C4u;
        // 0x4951c8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4951C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4951CCu;
    // 0x4951cc: 0x0  nop
    ctx->pc = 0x4951ccu;
    // NOP
}
