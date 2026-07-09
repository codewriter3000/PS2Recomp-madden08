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

// Function: FUN_002e0eb0
// Address: 0x2e0eb0 - 0x2e0fd4
void FUN_002e0eb0_0x2e0eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0eb0_0x2e0eb0");
#endif

    switch (ctx->pc) {
        case 0x2e0eb0u: goto label_2e0eb0;
        case 0x2e0eb4u: goto label_2e0eb4;
        case 0x2e0eb8u: goto label_2e0eb8;
        case 0x2e0ebcu: goto label_2e0ebc;
        case 0x2e0ec0u: goto label_2e0ec0;
        case 0x2e0ec4u: goto label_2e0ec4;
        case 0x2e0ec8u: goto label_2e0ec8;
        case 0x2e0eccu: goto label_2e0ecc;
        case 0x2e0ed0u: goto label_2e0ed0;
        case 0x2e0ed4u: goto label_2e0ed4;
        case 0x2e0ed8u: goto label_2e0ed8;
        case 0x2e0edcu: goto label_2e0edc;
        case 0x2e0ee0u: goto label_2e0ee0;
        case 0x2e0ee4u: goto label_2e0ee4;
        case 0x2e0ee8u: goto label_2e0ee8;
        case 0x2e0eecu: goto label_2e0eec;
        case 0x2e0ef0u: goto label_2e0ef0;
        case 0x2e0ef4u: goto label_2e0ef4;
        case 0x2e0ef8u: goto label_2e0ef8;
        case 0x2e0efcu: goto label_2e0efc;
        case 0x2e0f00u: goto label_2e0f00;
        case 0x2e0f04u: goto label_2e0f04;
        case 0x2e0f08u: goto label_2e0f08;
        case 0x2e0f0cu: goto label_2e0f0c;
        case 0x2e0f10u: goto label_2e0f10;
        case 0x2e0f14u: goto label_2e0f14;
        case 0x2e0f18u: goto label_2e0f18;
        case 0x2e0f1cu: goto label_2e0f1c;
        case 0x2e0f20u: goto label_2e0f20;
        case 0x2e0f24u: goto label_2e0f24;
        case 0x2e0f28u: goto label_2e0f28;
        case 0x2e0f2cu: goto label_2e0f2c;
        case 0x2e0f30u: goto label_2e0f30;
        case 0x2e0f34u: goto label_2e0f34;
        case 0x2e0f38u: goto label_2e0f38;
        case 0x2e0f3cu: goto label_2e0f3c;
        case 0x2e0f40u: goto label_2e0f40;
        case 0x2e0f44u: goto label_2e0f44;
        case 0x2e0f48u: goto label_2e0f48;
        case 0x2e0f4cu: goto label_2e0f4c;
        case 0x2e0f50u: goto label_2e0f50;
        case 0x2e0f54u: goto label_2e0f54;
        case 0x2e0f58u: goto label_2e0f58;
        case 0x2e0f5cu: goto label_2e0f5c;
        case 0x2e0f60u: goto label_2e0f60;
        case 0x2e0f64u: goto label_2e0f64;
        case 0x2e0f68u: goto label_2e0f68;
        case 0x2e0f6cu: goto label_2e0f6c;
        case 0x2e0f70u: goto label_2e0f70;
        case 0x2e0f74u: goto label_2e0f74;
        case 0x2e0f78u: goto label_2e0f78;
        case 0x2e0f7cu: goto label_2e0f7c;
        case 0x2e0f80u: goto label_2e0f80;
        case 0x2e0f84u: goto label_2e0f84;
        case 0x2e0f88u: goto label_2e0f88;
        case 0x2e0f8cu: goto label_2e0f8c;
        case 0x2e0f90u: goto label_2e0f90;
        case 0x2e0f94u: goto label_2e0f94;
        case 0x2e0f98u: goto label_2e0f98;
        case 0x2e0f9cu: goto label_2e0f9c;
        case 0x2e0fa0u: goto label_2e0fa0;
        case 0x2e0fa4u: goto label_2e0fa4;
        case 0x2e0fa8u: goto label_2e0fa8;
        case 0x2e0facu: goto label_2e0fac;
        case 0x2e0fb0u: goto label_2e0fb0;
        case 0x2e0fb4u: goto label_2e0fb4;
        case 0x2e0fb8u: goto label_2e0fb8;
        case 0x2e0fbcu: goto label_2e0fbc;
        case 0x2e0fc0u: goto label_2e0fc0;
        case 0x2e0fc4u: goto label_2e0fc4;
        case 0x2e0fc8u: goto label_2e0fc8;
        case 0x2e0fccu: goto label_2e0fcc;
        case 0x2e0fd0u: goto label_2e0fd0;
        default: break;
    }

    ctx->pc = 0x2e0eb0u;

label_2e0eb0:
    // 0x2e0eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e0eb4:
    // 0x2e0eb4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e0eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e0eb8:
    // 0x2e0eb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e0eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e0ebc:
    // 0x2e0ebc: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e0ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e0ec0:
    // 0x2e0ec0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e0ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e0ec4:
    // 0x2e0ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e0ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ec8:
    // 0x2e0ec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e0ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e0ecc:
    // 0x2e0ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ed0:
    // 0x2e0ed0: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e0ed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e0ed4:
    // 0x2e0ed4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e0ed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0ed8:
    // 0x2e0ed8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0edc:
    // 0x2e0edc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0ee0:
    // 0x2e0ee0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e0ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e0ee4:
    // 0x2e0ee4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e0ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0ee8:
    // 0x2e0ee8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e0eec:
    // 0x2e0eec: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e0eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e0ef0:
    // 0x2e0ef0: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e0ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e0ef4:
    // 0x2e0ef4: 0xc0c5c68  jal         func_3171A0
label_2e0ef8:
    if (ctx->pc == 0x2E0EF8u) {
        ctx->pc = 0x2E0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0EF4u;
        // 0x2e0ef8: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0EFCu;
        goto label_2e0efc;
    }
    ctx->pc = 0x2E0EF4u;
    SET_GPR_U32(ctx, 31, 0x2E0EFCu);
    ctx->pc = 0x2E0EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0EF4u;
    // 0x2e0ef8: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E0EF4u, 0x2E0EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0EFCu;
label_2e0efc:
    // 0x2e0efc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0f00:
    // 0x2e0f00: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e0f00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e0f04:
    // 0x2e0f04: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
label_2e0f08:
    if (ctx->pc == 0x2E0F08u) {
        ctx->pc = 0x2E0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F04u;
        // 0x2e0f08: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F0Cu;
        goto label_2e0f0c;
    }
    ctx->pc = 0x2E0F04u;
    {
        const bool branch_taken_0x2e0f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f04) {
            ctx->pc = 0x2E0F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0F04u;
            // 0x2e0f08: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0F34u;
            goto label_2e0f34;
        }
    }
    ctx->pc = 0x2E0F0Cu;
label_2e0f0c:
    // 0x2e0f0c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0f10:
    // 0x2e0f10: 0x50a00012  beql        $a1, $zero, . + 4 + (0x12 << 2)
label_2e0f14:
    if (ctx->pc == 0x2E0F14u) {
        ctx->pc = 0x2E0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F10u;
        // 0x2e0f14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F18u;
        goto label_2e0f18;
    }
    ctx->pc = 0x2E0F10u;
    {
        const bool branch_taken_0x2e0f10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e0f10) {
            ctx->pc = 0x2E0F14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0F10u;
            // 0x2e0f14: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0F5Cu;
            goto label_2e0f5c;
        }
    }
    ctx->pc = 0x2E0F18u;
label_2e0f18:
    // 0x2e0f18: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e0f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e0f1c:
    // 0x2e0f1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e0f1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e0f20:
    // 0x2e0f20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e0f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e0f24:
    // 0x2e0f24: 0x60f809  jalr        $v1
label_2e0f28:
    if (ctx->pc == 0x2E0F28u) {
        ctx->pc = 0x2E0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F24u;
        // 0x2e0f28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F2Cu;
        goto label_2e0f2c;
    }
    ctx->pc = 0x2E0F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0F2Cu);
        ctx->pc = 0x2E0F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F24u;
        // 0x2e0f28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F24u, 0x2E0F2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F2Cu;
label_2e0f2c:
    // 0x2e0f2c: 0x1000000b  b           . + 4 + (0xB << 2)
label_2e0f30:
    if (ctx->pc == 0x2E0F30u) {
        ctx->pc = 0x2E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F2Cu;
        // 0x2e0f30: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F34u;
        goto label_2e0f34;
    }
    ctx->pc = 0x2E0F2Cu;
    {
        const bool branch_taken_0x2e0f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F2Cu;
        // 0x2e0f30: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f2c) {
            ctx->pc = 0x2E0F5Cu;
            goto label_2e0f5c;
        }
    }
    ctx->pc = 0x2E0F34u;
label_2e0f34:
    // 0x2e0f34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2e0f34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e0f38:
    // 0x2e0f38: 0xc0b64f0  jal         func_2D93C0
label_2e0f3c:
    if (ctx->pc == 0x2E0F3Cu) {
        ctx->pc = 0x2E0F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F38u;
        // 0x2e0f3c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F40u;
        goto label_2e0f40;
    }
    ctx->pc = 0x2E0F38u;
    SET_GPR_U32(ctx, 31, 0x2E0F40u);
    ctx->pc = 0x2E0F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0F38u;
    // 0x2e0f3c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D93C0u, 0x2E0F38u, 0x2E0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0F40u;
label_2e0f40:
    // 0x2e0f40: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2e0f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2e0f44:
    // 0x2e0f44: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2e0f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2e0f48:
    // 0x2e0f48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2e0f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2e0f4c:
    // 0x2e0f4c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2e0f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2e0f50:
    // 0x2e0f50: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2e0f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2e0f54:
    // 0x2e0f54: 0xa0f809  jalr        $a1
label_2e0f58:
    if (ctx->pc == 0x2E0F58u) {
        ctx->pc = 0x2E0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F54u;
        // 0x2e0f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F5Cu;
        goto label_2e0f5c;
    }
    ctx->pc = 0x2E0F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0F5Cu);
        ctx->pc = 0x2E0F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F54u;
        // 0x2e0f58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F54u, 0x2E0F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F5Cu;
label_2e0f5c:
    // 0x2e0f5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0f60:
    // 0x2e0f60: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0f64:
    if (ctx->pc == 0x2E0F64u) {
        ctx->pc = 0x2E0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F60u;
        // 0x2e0f64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F68u;
        goto label_2e0f68;
    }
    ctx->pc = 0x2E0F60u;
    {
        const bool branch_taken_0x2e0f60 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F60u;
        // 0x2e0f64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0f60) {
            ctx->pc = 0x2E0F94u;
            goto label_2e0f94;
        }
    }
    ctx->pc = 0x2E0F68u;
label_2e0f68:
    // 0x2e0f68: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0f6c:
    // 0x2e0f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0f70:
    // 0x2e0f70: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0f70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0f74:
    // 0x2e0f74: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0f78:
    // 0x2e0f78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0f78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0f7c:
    // 0x2e0f7c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0f80:
    // 0x2e0f80: 0xa0f809  jalr        $a1
label_2e0f84:
    if (ctx->pc == 0x2E0F84u) {
        ctx->pc = 0x2E0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F80u;
        // 0x2e0f84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0F88u;
        goto label_2e0f88;
    }
    ctx->pc = 0x2E0F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0F88u);
        ctx->pc = 0x2E0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0F80u;
        // 0x2e0f84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0F80u, 0x2E0F88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0F88u;
label_2e0f88:
    // 0x2e0f88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0f8c:
    // 0x2e0f8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0f90:
    // 0x2e0f90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0f94:
    // 0x2e0f94: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e0f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0f98:
    // 0x2e0f98: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e0f98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e0f9c:
    // 0x2e0f9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0fa0:
    // 0x2e0fa0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e0fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e0fa4:
    // 0x2e0fa4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e0fa8:
    if (ctx->pc == 0x2E0FA8u) {
        ctx->pc = 0x2E0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FA4u;
        // 0x2e0fa8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0FACu;
        goto label_2e0fac;
    }
    ctx->pc = 0x2E0FA4u;
    {
        const bool branch_taken_0x2e0fa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FA4u;
        // 0x2e0fa8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0fa4) {
            ctx->pc = 0x2E0FC0u;
            goto label_2e0fc0;
        }
    }
    ctx->pc = 0x2E0FACu;
label_2e0fac:
    // 0x2e0fac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0fb0:
    // 0x2e0fb0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e0fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e0fb4:
    // 0x2e0fb4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e0fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e0fb8:
    // 0x2e0fb8: 0xa0f809  jalr        $a1
label_2e0fbc:
    if (ctx->pc == 0x2E0FBCu) {
        ctx->pc = 0x2E0FC0u;
        goto label_2e0fc0;
    }
    ctx->pc = 0x2E0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0FC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0FB8u, 0x2E0FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0FC0u;
label_2e0fc0:
    // 0x2e0fc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e0fc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0fc4:
    // 0x2e0fc4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e0fc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0fc8:
    // 0x2e0fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0fcc:
    // 0x2e0fcc: 0x3e00008  jr          $ra
label_2e0fd0:
    if (ctx->pc == 0x2E0FD0u) {
        ctx->pc = 0x2E0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FCCu;
        // 0x2e0fd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0FD4u;
        goto label_fallthrough_0x2e0fcc;
    }
    ctx->pc = 0x2E0FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0FCCu;
        // 0x2e0fd0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0fcc:
    ctx->pc = 0x2E0FD4u;
}
