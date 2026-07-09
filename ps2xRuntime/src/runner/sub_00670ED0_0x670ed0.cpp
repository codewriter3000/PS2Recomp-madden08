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

// Function: sub_00670ED0
// Address: 0x670ed0 - 0x671128
void sub_00670ED0_0x670ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670ED0_0x670ed0");
#endif

    switch (ctx->pc) {
        case 0x670ed0u: goto label_670ed0;
        case 0x670ed4u: goto label_670ed4;
        case 0x670ed8u: goto label_670ed8;
        case 0x670edcu: goto label_670edc;
        case 0x670ee0u: goto label_670ee0;
        case 0x670ee4u: goto label_670ee4;
        case 0x670ee8u: goto label_670ee8;
        case 0x670eecu: goto label_670eec;
        case 0x670ef0u: goto label_670ef0;
        case 0x670ef4u: goto label_670ef4;
        case 0x670ef8u: goto label_670ef8;
        case 0x670efcu: goto label_670efc;
        case 0x670f00u: goto label_670f00;
        case 0x670f04u: goto label_670f04;
        case 0x670f08u: goto label_670f08;
        case 0x670f0cu: goto label_670f0c;
        case 0x670f10u: goto label_670f10;
        case 0x670f14u: goto label_670f14;
        case 0x670f18u: goto label_670f18;
        case 0x670f1cu: goto label_670f1c;
        case 0x670f20u: goto label_670f20;
        case 0x670f24u: goto label_670f24;
        case 0x670f28u: goto label_670f28;
        case 0x670f2cu: goto label_670f2c;
        case 0x670f30u: goto label_670f30;
        case 0x670f34u: goto label_670f34;
        case 0x670f38u: goto label_670f38;
        case 0x670f3cu: goto label_670f3c;
        case 0x670f40u: goto label_670f40;
        case 0x670f44u: goto label_670f44;
        case 0x670f48u: goto label_670f48;
        case 0x670f4cu: goto label_670f4c;
        case 0x670f50u: goto label_670f50;
        case 0x670f54u: goto label_670f54;
        case 0x670f58u: goto label_670f58;
        case 0x670f5cu: goto label_670f5c;
        case 0x670f60u: goto label_670f60;
        case 0x670f64u: goto label_670f64;
        case 0x670f68u: goto label_670f68;
        case 0x670f6cu: goto label_670f6c;
        case 0x670f70u: goto label_670f70;
        case 0x670f74u: goto label_670f74;
        case 0x670f78u: goto label_670f78;
        case 0x670f7cu: goto label_670f7c;
        case 0x670f80u: goto label_670f80;
        case 0x670f84u: goto label_670f84;
        case 0x670f88u: goto label_670f88;
        case 0x670f8cu: goto label_670f8c;
        case 0x670f90u: goto label_670f90;
        case 0x670f94u: goto label_670f94;
        case 0x670f98u: goto label_670f98;
        case 0x670f9cu: goto label_670f9c;
        case 0x670fa0u: goto label_670fa0;
        case 0x670fa4u: goto label_670fa4;
        case 0x670fa8u: goto label_670fa8;
        case 0x670facu: goto label_670fac;
        case 0x670fb0u: goto label_670fb0;
        case 0x670fb4u: goto label_670fb4;
        case 0x670fb8u: goto label_670fb8;
        case 0x670fbcu: goto label_670fbc;
        case 0x670fc0u: goto label_670fc0;
        case 0x670fc4u: goto label_670fc4;
        case 0x670fc8u: goto label_670fc8;
        case 0x670fccu: goto label_670fcc;
        case 0x670fd0u: goto label_670fd0;
        case 0x670fd4u: goto label_670fd4;
        case 0x670fd8u: goto label_670fd8;
        case 0x670fdcu: goto label_670fdc;
        case 0x670fe0u: goto label_670fe0;
        case 0x670fe4u: goto label_670fe4;
        case 0x670fe8u: goto label_670fe8;
        case 0x670fecu: goto label_670fec;
        case 0x670ff0u: goto label_670ff0;
        case 0x670ff4u: goto label_670ff4;
        case 0x670ff8u: goto label_670ff8;
        case 0x670ffcu: goto label_670ffc;
        case 0x671000u: goto label_671000;
        case 0x671004u: goto label_671004;
        case 0x671008u: goto label_671008;
        case 0x67100cu: goto label_67100c;
        case 0x671010u: goto label_671010;
        case 0x671014u: goto label_671014;
        case 0x671018u: goto label_671018;
        case 0x67101cu: goto label_67101c;
        case 0x671020u: goto label_671020;
        case 0x671024u: goto label_671024;
        case 0x671028u: goto label_671028;
        case 0x67102cu: goto label_67102c;
        case 0x671030u: goto label_671030;
        case 0x671034u: goto label_671034;
        case 0x671038u: goto label_671038;
        case 0x67103cu: goto label_67103c;
        case 0x671040u: goto label_671040;
        case 0x671044u: goto label_671044;
        case 0x671048u: goto label_671048;
        case 0x67104cu: goto label_67104c;
        case 0x671050u: goto label_671050;
        case 0x671054u: goto label_671054;
        case 0x671058u: goto label_671058;
        case 0x67105cu: goto label_67105c;
        case 0x671060u: goto label_671060;
        case 0x671064u: goto label_671064;
        case 0x671068u: goto label_671068;
        case 0x67106cu: goto label_67106c;
        case 0x671070u: goto label_671070;
        case 0x671074u: goto label_671074;
        case 0x671078u: goto label_671078;
        case 0x67107cu: goto label_67107c;
        case 0x671080u: goto label_671080;
        case 0x671084u: goto label_671084;
        case 0x671088u: goto label_671088;
        case 0x67108cu: goto label_67108c;
        case 0x671090u: goto label_671090;
        case 0x671094u: goto label_671094;
        case 0x671098u: goto label_671098;
        case 0x67109cu: goto label_67109c;
        case 0x6710a0u: goto label_6710a0;
        case 0x6710a4u: goto label_6710a4;
        case 0x6710a8u: goto label_6710a8;
        case 0x6710acu: goto label_6710ac;
        case 0x6710b0u: goto label_6710b0;
        case 0x6710b4u: goto label_6710b4;
        case 0x6710b8u: goto label_6710b8;
        case 0x6710bcu: goto label_6710bc;
        case 0x6710c0u: goto label_6710c0;
        case 0x6710c4u: goto label_6710c4;
        case 0x6710c8u: goto label_6710c8;
        case 0x6710ccu: goto label_6710cc;
        case 0x6710d0u: goto label_6710d0;
        case 0x6710d4u: goto label_6710d4;
        case 0x6710d8u: goto label_6710d8;
        case 0x6710dcu: goto label_6710dc;
        case 0x6710e0u: goto label_6710e0;
        case 0x6710e4u: goto label_6710e4;
        case 0x6710e8u: goto label_6710e8;
        case 0x6710ecu: goto label_6710ec;
        case 0x6710f0u: goto label_6710f0;
        case 0x6710f4u: goto label_6710f4;
        case 0x6710f8u: goto label_6710f8;
        case 0x6710fcu: goto label_6710fc;
        case 0x671100u: goto label_671100;
        case 0x671104u: goto label_671104;
        case 0x671108u: goto label_671108;
        case 0x67110cu: goto label_67110c;
        case 0x671110u: goto label_671110;
        case 0x671114u: goto label_671114;
        case 0x671118u: goto label_671118;
        case 0x67111cu: goto label_67111c;
        case 0x671120u: goto label_671120;
        case 0x671124u: goto label_671124;
        default: break;
    }

    ctx->pc = 0x670ed0u;

label_670ed0:
    // 0x670ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x670ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_670ed4:
    // 0x670ed4: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
label_670ed8:
    if (ctx->pc == 0x670ED8u) {
        ctx->pc = 0x670ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670ED4u;
        // 0x670ed8: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x670EDCu;
        goto label_670edc;
    }
    ctx->pc = 0x670ED4u;
    {
        const bool branch_taken_0x670ed4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x670ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670ED4u;
        // 0x670ed8: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ed4) {
            ctx->pc = 0x670F58u;
            goto label_670f58;
        }
    }
    ctx->pc = 0x670EDCu;
label_670edc:
    // 0x670edc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_670ee0:
    if (ctx->pc == 0x670EE0u) {
        ctx->pc = 0x670EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EDCu;
        // 0x670ee0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x670EE4u;
        goto label_670ee4;
    }
    ctx->pc = 0x670EDCu;
    {
        const bool branch_taken_0x670edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x670edc) {
            ctx->pc = 0x670EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x670EDCu;
            // 0x670ee0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x670EF4u;
            goto label_670ef4;
        }
    }
    ctx->pc = 0x670EE4u;
label_670ee4:
    // 0x670ee4: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_670ee8:
    if (ctx->pc == 0x670EE8u) {
        ctx->pc = 0x670EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EE4u;
        // 0x670ee8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x670EECu;
        goto label_670eec;
    }
    ctx->pc = 0x670EE4u;
    {
        const bool branch_taken_0x670ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x670EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EE4u;
        // 0x670ee8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ee4) {
            ctx->pc = 0x670F04u;
            goto label_670f04;
        }
    }
    ctx->pc = 0x670EECu;
label_670eec:
    // 0x670eec: 0x3e00008  jr          $ra
label_670ef0:
    if (ctx->pc == 0x670EF0u) {
        ctx->pc = 0x670EF4u;
        goto label_670ef4;
    }
    ctx->pc = 0x670EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670EF4u;
label_670ef4:
    // 0x670ef4: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
label_670ef8:
    if (ctx->pc == 0x670EF8u) {
        ctx->pc = 0x670EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EF4u;
        // 0x670ef8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x670EFCu;
        goto label_670efc;
    }
    ctx->pc = 0x670EF4u;
    {
        const bool branch_taken_0x670ef4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x670EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EF4u;
        // 0x670ef8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670ef4) {
            ctx->pc = 0x670FB0u;
            goto label_670fb0;
        }
    }
    ctx->pc = 0x670EFCu;
label_670efc:
    // 0x670efc: 0x3e00008  jr          $ra
label_670f00:
    if (ctx->pc == 0x670F00u) {
        ctx->pc = 0x670F04u;
        goto label_670f04;
    }
    ctx->pc = 0x670EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670F04u;
label_670f04:
    // 0x670f04: 0x2447a568  addiu       $a3, $v0, -0x5A98
    ctx->pc = 0x670f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944104));
label_670f08:
    // 0x670f08: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x670f08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670f0c:
    // 0x670f0c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x670f0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670f10:
    // 0x670f10: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x670f10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_670f14:
    // 0x670f14: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x670f14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_670f18:
    // 0x670f18: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x670f18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_670f1c:
    // 0x670f1c: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x670f1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_670f20:
    // 0x670f20: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x670f20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f24:
    // 0x670f24: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x670f24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f28:
    // 0x670f28: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x670f28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f2c:
    // 0x670f2c: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x670f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f30:
    // 0x670f30: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x670f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f34:
    // 0x670f34: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x670f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f38:
    // 0x670f38: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x670f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670f3c:
    // 0x670f3c: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x670f3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670f40:
    // 0x670f40: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x670f40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_670f44:
    // 0x670f44: 0xb0a3001f  sdl         $v1, 0x1F($a1)
    ctx->pc = 0x670f44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f48:
    // 0x670f48: 0xb4a30018  sdr         $v1, 0x18($a1)
    ctx->pc = 0x670f48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f4c:
    // 0x670f4c: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x670f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_670f50:
    // 0x670f50: 0x3e00008  jr          $ra
label_670f54:
    if (ctx->pc == 0x670F54u) {
        ctx->pc = 0x670F58u;
        goto label_670f58;
    }
    ctx->pc = 0x670F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670F58u;
label_670f58:
    // 0x670f58: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x670f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_670f5c:
    // 0x670f5c: 0x2447a590  addiu       $a3, $v0, -0x5A70
    ctx->pc = 0x670f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944144));
label_670f60:
    // 0x670f60: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x670f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670f64:
    // 0x670f64: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x670f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670f68:
    // 0x670f68: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x670f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_670f6c:
    // 0x670f6c: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x670f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_670f70:
    // 0x670f70: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x670f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_670f74:
    // 0x670f74: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x670f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_670f78:
    // 0x670f78: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x670f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f7c:
    // 0x670f7c: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x670f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f80:
    // 0x670f80: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x670f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f84:
    // 0x670f84: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x670f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f88:
    // 0x670f88: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x670f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f8c:
    // 0x670f8c: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x670f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670f90:
    // 0x670f90: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x670f90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670f94:
    // 0x670f94: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x670f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670f98:
    // 0x670f98: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x670f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_670f9c:
    // 0x670f9c: 0xb0a3001f  sdl         $v1, 0x1F($a1)
    ctx->pc = 0x670f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fa0:
    // 0x670fa0: 0xb4a30018  sdr         $v1, 0x18($a1)
    ctx->pc = 0x670fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fa4:
    // 0x670fa4: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x670fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_670fa8:
    // 0x670fa8: 0x3e00008  jr          $ra
label_670fac:
    if (ctx->pc == 0x670FACu) {
        ctx->pc = 0x670FB0u;
        goto label_670fb0;
    }
    ctx->pc = 0x670FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670FB0u;
label_670fb0:
    // 0x670fb0: 0x2447a5b8  addiu       $a3, $v0, -0x5A48
    ctx->pc = 0x670fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944184));
label_670fb4:
    // 0x670fb4: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x670fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670fb8:
    // 0x670fb8: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x670fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670fbc:
    // 0x670fbc: 0x68e4000f  ldl         $a0, 0xF($a3)
    ctx->pc = 0x670fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_670fc0:
    // 0x670fc0: 0x6ce40008  ldr         $a0, 0x8($a3)
    ctx->pc = 0x670fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_670fc4:
    // 0x670fc4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x670fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_670fc8:
    // 0x670fc8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x670fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_670fcc:
    // 0x670fcc: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x670fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fd0:
    // 0x670fd0: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x670fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fd4:
    // 0x670fd4: 0xb0a4000f  sdl         $a0, 0xF($a1)
    ctx->pc = 0x670fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fd8:
    // 0x670fd8: 0xb4a40008  sdr         $a0, 0x8($a1)
    ctx->pc = 0x670fd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fdc:
    // 0x670fdc: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x670fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fe0:
    // 0x670fe0: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x670fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670fe4:
    // 0x670fe4: 0x68e3001f  ldl         $v1, 0x1F($a3)
    ctx->pc = 0x670fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_670fe8:
    // 0x670fe8: 0x6ce30018  ldr         $v1, 0x18($a3)
    ctx->pc = 0x670fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_670fec:
    // 0x670fec: 0x8ce40020  lw          $a0, 0x20($a3)
    ctx->pc = 0x670fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_670ff0:
    // 0x670ff0: 0xb0a3001f  sdl         $v1, 0x1F($a1)
    ctx->pc = 0x670ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_670ff4:
    // 0x670ff4: 0xb4a30018  sdr         $v1, 0x18($a1)
    ctx->pc = 0x670ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_670ff8:
    // 0x670ff8: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x670ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
label_670ffc:
    // 0x670ffc: 0x3e00008  jr          $ra
label_671000:
    if (ctx->pc == 0x671000u) {
        ctx->pc = 0x671004u;
        goto label_671004;
    }
    ctx->pc = 0x670FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x671004u;
label_671004:
    // 0x671004: 0x0  nop
    ctx->pc = 0x671004u;
    // NOP
label_671008:
    // 0x671008: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x671008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_67100c:
    // 0x67100c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x67100cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_671010:
    // 0x671010: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x671010u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_671014:
    // 0x671014: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x671014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_671018:
    // 0x671018: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x671018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_67101c:
    // 0x67101c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67101cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_671020:
    // 0x671020: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x671020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_671024:
    // 0x671024: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x671024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_671028:
    // 0x671028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x671028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_67102c:
    // 0x67102c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x67102cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_671030:
    // 0x671030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x671030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_671034:
    // 0x671034: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x671034u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_671038:
    // 0x671038: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_67103c:
    if (ctx->pc == 0x67103Cu) {
        ctx->pc = 0x67103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671038u;
        // 0x67103c: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671040u;
        goto label_671040;
    }
    ctx->pc = 0x671038u;
    {
        const bool branch_taken_0x671038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671038u;
        // 0x67103c: 0x10880b  movn        $s1, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671038) {
            ctx->pc = 0x67107Cu;
            goto label_67107c;
        }
    }
    ctx->pc = 0x671040u;
label_671040:
    // 0x671040: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x671040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_671044:
    // 0x671044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x671044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671048:
    // 0x671048: 0x24a56658  addiu       $a1, $a1, 0x6658
    ctx->pc = 0x671048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26200));
label_67104c:
    // 0x67104c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x67104cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_671050:
    // 0x671050: 0xc1ff91c  jal         func_7FE470
label_671054:
    if (ctx->pc == 0x671054u) {
        ctx->pc = 0x671054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671050u;
        // 0x671054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671058u;
        goto label_671058;
    }
    ctx->pc = 0x671050u;
    SET_GPR_U32(ctx, 31, 0x671058u);
    ctx->pc = 0x671054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671050u;
    // 0x671054: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x671050u, 0x671058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671058u;
label_671058:
    // 0x671058: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x671058u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_67105c:
    // 0x67105c: 0x2c630016  sltiu       $v1, $v1, 0x16
    ctx->pc = 0x67105cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_671060:
    // 0x671060: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_671064:
    if (ctx->pc == 0x671064u) {
        ctx->pc = 0x671064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671060u;
        // 0x671064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671068u;
        goto label_671068;
    }
    ctx->pc = 0x671060u;
    {
        const bool branch_taken_0x671060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x671064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671060u;
        // 0x671064: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671060) {
            ctx->pc = 0x67107Cu;
            goto label_67107c;
        }
    }
    ctx->pc = 0x671068u;
label_671068:
    // 0x671068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x671068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67106c:
    // 0x67106c: 0x260f809  jalr        $s3
label_671070:
    if (ctx->pc == 0x671070u) {
        ctx->pc = 0x671070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67106Cu;
        // 0x671070: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671074u;
        goto label_671074;
    }
    ctx->pc = 0x67106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x671074u);
        ctx->pc = 0x671070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67106Cu;
        // 0x671070: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67106Cu, 0x671074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x671074u;
label_671074:
    // 0x671074: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x671074u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671078:
    // 0x671078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x671078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67107c:
    // 0x67107c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67107cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_671080:
    // 0x671080: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
label_671084:
    if (ctx->pc == 0x671084u) {
        ctx->pc = 0x671088u;
        goto label_671088;
    }
    ctx->pc = 0x671080u;
    {
        const bool branch_taken_0x671080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x671080) {
            ctx->pc = 0x6710A8u;
            goto label_6710a8;
        }
    }
    ctx->pc = 0x671088u;
label_671088:
    // 0x671088: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_67108c:
    if (ctx->pc == 0x67108Cu) {
        ctx->pc = 0x671090u;
        goto label_671090;
    }
    ctx->pc = 0x671088u;
    {
        const bool branch_taken_0x671088 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x671088) {
            ctx->pc = 0x6710A0u;
            goto label_6710a0;
        }
    }
    ctx->pc = 0x671090u;
label_671090:
    // 0x671090: 0xc070cd0  jal         func_1C3340
label_671094:
    if (ctx->pc == 0x671094u) {
        ctx->pc = 0x671094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671090u;
        // 0x671094: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671098u;
        goto label_671098;
    }
    ctx->pc = 0x671090u;
    SET_GPR_U32(ctx, 31, 0x671098u);
    ctx->pc = 0x671094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x671090u;
    // 0x671094: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x671090u, 0x671098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671098u;
label_671098:
    // 0x671098: 0x10000003  b           . + 4 + (0x3 << 2)
label_67109c:
    if (ctx->pc == 0x67109Cu) {
        ctx->pc = 0x67109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671098u;
        // 0x67109c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710A0u;
        goto label_6710a0;
    }
    ctx->pc = 0x671098u;
    {
        const bool branch_taken_0x671098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671098u;
        // 0x67109c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x671098) {
            ctx->pc = 0x6710A8u;
            goto label_6710a8;
        }
    }
    ctx->pc = 0x6710A0u;
label_6710a0:
    // 0x6710a0: 0xc070cd0  jal         func_1C3340
label_6710a4:
    if (ctx->pc == 0x6710A4u) {
        ctx->pc = 0x6710A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710A0u;
        // 0x6710a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710A8u;
        goto label_6710a8;
    }
    ctx->pc = 0x6710A0u;
    SET_GPR_U32(ctx, 31, 0x6710A8u);
    ctx->pc = 0x6710A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6710A0u;
    // 0x6710a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3340u, 0x6710A0u, 0x6710A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6710A8u;
label_6710a8:
    // 0x6710a8: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
label_6710ac:
    if (ctx->pc == 0x6710ACu) {
        ctx->pc = 0x6710ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710A8u;
        // 0x6710ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710B0u;
        goto label_6710b0;
    }
    ctx->pc = 0x6710A8u;
    {
        const bool branch_taken_0x6710a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6710a8) {
            ctx->pc = 0x6710ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6710A8u;
            // 0x6710ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6710D0u;
            goto label_6710d0;
        }
    }
    ctx->pc = 0x6710B0u;
label_6710b0:
    // 0x6710b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6710b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6710b4:
    // 0x6710b4: 0x16820009  bne         $s4, $v0, . + 4 + (0x9 << 2)
label_6710b8:
    if (ctx->pc == 0x6710B8u) {
        ctx->pc = 0x6710B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710B4u;
        // 0x6710b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710BCu;
        goto label_6710bc;
    }
    ctx->pc = 0x6710B4u;
    {
        const bool branch_taken_0x6710b4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x6710B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710B4u;
        // 0x6710b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6710b4) {
            ctx->pc = 0x6710DCu;
            goto label_6710dc;
        }
    }
    ctx->pc = 0x6710BCu;
label_6710bc:
    // 0x6710bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6710bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6710c0:
    // 0x6710c0: 0x260f809  jalr        $s3
label_6710c4:
    if (ctx->pc == 0x6710C4u) {
        ctx->pc = 0x6710C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C0u;
        // 0x6710c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710C8u;
        goto label_6710c8;
    }
    ctx->pc = 0x6710C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x6710C8u);
        ctx->pc = 0x6710C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C0u;
        // 0x6710c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710C0u, 0x6710C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6710C8u;
label_6710c8:
    // 0x6710c8: 0x10000004  b           . + 4 + (0x4 << 2)
label_6710cc:
    if (ctx->pc == 0x6710CCu) {
        ctx->pc = 0x6710CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C8u;
        // 0x6710cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710D0u;
        goto label_6710d0;
    }
    ctx->pc = 0x6710C8u;
    {
        const bool branch_taken_0x6710c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6710CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710C8u;
        // 0x6710cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6710c8) {
            ctx->pc = 0x6710DCu;
            goto label_6710dc;
        }
    }
    ctx->pc = 0x6710D0u;
label_6710d0:
    // 0x6710d0: 0x260f809  jalr        $s3
label_6710d4:
    if (ctx->pc == 0x6710D4u) {
        ctx->pc = 0x6710D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710D0u;
        // 0x6710d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710D8u;
        goto label_6710d8;
    }
    ctx->pc = 0x6710D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x6710D8u);
        ctx->pc = 0x6710D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710D0u;
        // 0x6710d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710D0u, 0x6710D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6710D8u;
label_6710d8:
    // 0x6710d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6710d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6710dc:
    // 0x6710dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6710dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6710e0:
    // 0x6710e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6710e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6710e4:
    // 0x6710e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6710e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6710e8:
    // 0x6710e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6710e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6710ec:
    // 0x6710ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6710ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6710f0:
    // 0x6710f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6710f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6710f4:
    // 0x6710f4: 0x3e00008  jr          $ra
label_6710f8:
    if (ctx->pc == 0x6710F8u) {
        ctx->pc = 0x6710F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710F4u;
        // 0x6710f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6710FCu;
        goto label_6710fc;
    }
    ctx->pc = 0x6710F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6710F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6710F4u;
        // 0x6710f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6710F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6710FCu;
label_6710fc:
    // 0x6710fc: 0x0  nop
    ctx->pc = 0x6710fcu;
    // NOP
label_671100:
    // 0x671100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x671100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_671104:
    // 0x671104: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x671104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_671108:
    // 0x671108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_67110c:
    // 0x67110c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671110:
    // 0x671110: 0x40f809  jalr        $v0
label_671114:
    if (ctx->pc == 0x671114u) {
        ctx->pc = 0x671114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671110u;
        // 0x671114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671118u;
        goto label_671118;
    }
    ctx->pc = 0x671110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x671118u);
        ctx->pc = 0x671114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671110u;
        // 0x671114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671110u, 0x671118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x671118u;
label_671118:
    // 0x671118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x671118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67111c:
    // 0x67111c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x67111cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_671120:
    // 0x671120: 0x3e00008  jr          $ra
label_671124:
    if (ctx->pc == 0x671124u) {
        ctx->pc = 0x671124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671120u;
        // 0x671124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x671128u;
        goto label_fallthrough_0x671120;
    }
    ctx->pc = 0x671120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x671124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671120u;
        // 0x671124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x671120:
    ctx->pc = 0x671128u;
}
