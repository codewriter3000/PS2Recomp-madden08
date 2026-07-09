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

// Function: sub_00717C00
// Address: 0x717c00 - 0x717c68
void sub_00717C00_0x717c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717C00_0x717c00");
#endif

    switch (ctx->pc) {
        case 0x717c48u: goto label_717c48;
        default: break;
    }

    ctx->pc = 0x717c00u;

    // 0x717c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x717c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x717c04: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x717c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x717c08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x717c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x717c0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x717c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x717c10: 0x24708b30  addiu       $s0, $v1, -0x74D0
    ctx->pc = 0x717c10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937392));
    // 0x717c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x717c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x717c18: 0xac608b30  sw          $zero, -0x74D0($v1)
    ctx->pc = 0x717c18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B30u, _value); } while (0);
    // 0x717c1c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x717c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x717c20: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x717c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x717c24: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x717c24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938B3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B3Cu, _value); } while (0);
    // 0x717c28: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x717c28u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B4Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938B4Cu, _value); } while (0);
    // 0x717c2c: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x717c2cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B4Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938B4Eu, _value); } while (0);
    // 0x717c30: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x717c30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B38u, _value); } while (0);
    // 0x717c34: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x717c34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B40u, _value); } while (0);
    // 0x717c38: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x717c38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B44u, _value); } while (0);
    // 0x717c3c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x717c3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938B48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938B48u, _value); } while (0);
    // 0x717c40: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x717C40u;
    SET_GPR_U32(ctx, 31, 0x717C48u);
    ctx->pc = 0x717C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717C40u;
    // 0x717c44: 0xa2000021  sb          $zero, 0x21($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x717C40u, 0x717C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717C48u;
label_717c48:
    // 0x717c48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x717c48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x717c4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x717c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x717c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x717c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x717c54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x717c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x717c58: 0xa0202c10  sb          $zero, 0x2C10($at)
    ctx->pc = 0x717c58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912C10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912C10u, _value); } while (0);
    // 0x717c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x717C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x717C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717C5Cu;
        // 0x717c60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x717C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x717C64u;
    // 0x717c64: 0x0  nop
    ctx->pc = 0x717c64u;
    // NOP
}
