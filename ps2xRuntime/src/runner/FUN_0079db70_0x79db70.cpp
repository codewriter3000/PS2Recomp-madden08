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

// Function: FUN_0079db70
// Address: 0x79db70 - 0x79ddb8
void FUN_0079db70_0x79db70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079db70_0x79db70");
#endif

    switch (ctx->pc) {
        case 0x79dbacu: goto label_79dbac;
        case 0x79dbc0u: goto label_79dbc0;
        case 0x79dbccu: goto label_79dbcc;
        case 0x79dc1cu: goto label_79dc1c;
        case 0x79dc48u: goto label_79dc48;
        case 0x79dc74u: goto label_79dc74;
        case 0x79dc84u: goto label_79dc84;
        case 0x79dcb0u: goto label_79dcb0;
        case 0x79dcbcu: goto label_79dcbc;
        case 0x79dcd8u: goto label_79dcd8;
        case 0x79dd04u: goto label_79dd04;
        case 0x79dd30u: goto label_79dd30;
        case 0x79dd3cu: goto label_79dd3c;
        case 0x79dd58u: goto label_79dd58;
        case 0x79dd80u: goto label_79dd80;
        default: break;
    }

    ctx->pc = 0x79db70u;

    // 0x79db70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x79db70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x79db74: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x79db74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x79db78: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x79db78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x79db7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79db7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79db80: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x79db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x79db84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x79db84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79db88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x79db88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x79db8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x79db8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79db90: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x79db90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x79db94: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x79db94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79db98: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79DB98u;
    {
        const bool branch_taken_0x79db98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DB98u;
        // 0x79db9c: 0xafa70020  sw          $a3, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79db98) {
            ctx->pc = 0x79DBB0u;
            goto label_79dbb0;
        }
    }
    ctx->pc = 0x79DBA0u;
    // 0x79dba0: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x79dba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79dba4: 0xc1e51c0  jal         func_794700
    ctx->pc = 0x79DBA4u;
    SET_GPR_U32(ctx, 31, 0x79DBACu);
    ctx->pc = 0x79DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DBA4u;
    // 0x79dba8: 0x92050038  lbu         $a1, 0x38($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x794700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x794700u, 0x79DBA4u, 0x79DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DBACu;
label_79dbac:
    // 0x79dbac: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x79dbacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_79dbb0:
    // 0x79dbb0: 0x1a200079  blez        $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x79DBB0u;
    {
        const bool branch_taken_0x79dbb0 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBB0u;
        // 0x79dbb4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dbb0) {
            ctx->pc = 0x79DD98u;
            goto label_79dd98;
        }
    }
    ctx->pc = 0x79DBB8u;
    // 0x79dbb8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dbbc: 0x0  nop
    ctx->pc = 0x79dbbcu;
    // NOP
label_79dbc0:
    // 0x79dbc0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x79dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x79dbc4: 0xc1e80ca  jal         func_7A0328
    ctx->pc = 0x79DBC4u;
    SET_GPR_U32(ctx, 31, 0x79DBCCu);
    ctx->pc = 0x79DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DBC4u;
    // 0x79dbc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0328u, 0x79DBC4u, 0x79DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DBCCu;
label_79dbcc:
    // 0x79dbcc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x79dbccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dbd0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x79dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79dbd4: 0x9602002c  lhu         $v0, 0x2C($s0)
    ctx->pc = 0x79dbd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x79dbd8: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x79dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x79dbdc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x79dbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79dbe0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x79dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x79dbe4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x79dbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x79dbe8: 0x2469021  addu        $s2, $s2, $a2
    ctx->pc = 0x79dbe8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x79dbec: 0xa602002c  sh          $v0, 0x2C($s0)
    ctx->pc = 0x79dbecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    // 0x79dbf0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x79dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x79dbf4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x79dbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x79dbf8: 0xd1102a  slt         $v0, $a2, $s1
    ctx->pc = 0x79dbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x79dbfc: 0x10400063  beqz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x79DBFCu;
    {
        const bool branch_taken_0x79dbfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DBFCu;
        // 0x79dc00: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dbfc) {
            ctx->pc = 0x79DD8Cu;
            goto label_79dd8c;
        }
    }
    ctx->pc = 0x79DC04u;
    // 0x79dc04: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79dc04u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x79dc08: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x79dc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x79dc0c: 0x92050038  lbu         $a1, 0x38($s0)
    ctx->pc = 0x79dc0cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x79dc10: 0x26060020  addiu       $a2, $s0, 0x20
    ctx->pc = 0x79dc10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x79dc14: 0xc1e5134  jal         func_7944D0
    ctx->pc = 0x79DC14u;
    SET_GPR_U32(ctx, 31, 0x79DC1Cu);
    ctx->pc = 0x79DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC14u;
    // 0x79dc18: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7944D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7944D0u, 0x79DC14u, 0x79DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC1Cu;
label_79dc1c:
    // 0x79dc1c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x79DC1Cu;
    {
        const bool branch_taken_0x79dc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC1Cu;
        // 0x79dc20: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc1c) {
            ctx->pc = 0x79DD60u;
            goto label_79dd60;
        }
    }
    ctx->pc = 0x79DC24u;
    // 0x79dc24: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x79dc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x79dc28: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x79dc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x79dc2c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x79DC2Cu;
    {
        const bool branch_taken_0x79dc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC2Cu;
        // 0x79dc30: 0xa600002c  sh          $zero, 0x2C($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc2c) {
            ctx->pc = 0x79DCC4u;
            goto label_79dcc4;
        }
    }
    ctx->pc = 0x79DC34u;
    // 0x79dc34: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x79dc34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x79dc38: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79DC38u;
    {
        const bool branch_taken_0x79dc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC38u;
        // 0x79dc3c: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc38) {
            ctx->pc = 0x79DC7Cu;
            goto label_79dc7c;
        }
    }
    ctx->pc = 0x79DC40u;
    // 0x79dc40: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79DC40u;
    SET_GPR_U32(ctx, 31, 0x79DC48u);
    ctx->pc = 0x79DC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC40u;
    // 0x79dc44: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DC40u, 0x79DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC48u;
label_79dc48:
    // 0x79dc48: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dc4c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dc4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dc50: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dc50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79dc54: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dc54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79dc58: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dc58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79dc5c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dc5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dc60: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dc60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dc64: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dc64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x79dc68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79dc68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dc6c: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79DC6Cu;
    SET_GPR_U32(ctx, 31, 0x79DC74u);
    ctx->pc = 0x79DC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC6Cu;
    // 0x79dc70: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DC6Cu, 0x79DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC74u;
label_79dc74:
    // 0x79dc74: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x79DC74u;
    {
        const bool branch_taken_0x79dc74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DC74u;
        // 0x79dc78: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dc74) {
            ctx->pc = 0x79DCB4u;
            goto label_79dcb4;
        }
    }
    ctx->pc = 0x79DC7Cu;
label_79dc7c:
    // 0x79dc7c: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79DC7Cu;
    SET_GPR_U32(ctx, 31, 0x79DC84u);
    ctx->pc = 0x79DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DC7Cu;
    // 0x79dc80: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DC7Cu, 0x79DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DC84u;
label_79dc84:
    // 0x79dc84: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dc84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dc88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dc88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dc8c: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79dc90: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79dc94: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79dc98: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dc9c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dc9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dca0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x79dca4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x79dca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dca8: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79DCA8u;
    SET_GPR_U32(ctx, 31, 0x79DCB0u);
    ctx->pc = 0x79DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCA8u;
    // 0x79dcac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DCA8u, 0x79DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCB0u;
label_79dcb0:
    // 0x79dcb0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_79dcb4:
    // 0x79dcb4: 0xc1e8168  jal         func_7A05A0
    ctx->pc = 0x79DCB4u;
    SET_GPR_U32(ctx, 31, 0x79DCBCu);
    ctx->pc = 0x79DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCB4u;
    // 0x79dcb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79DCB4u, 0x79DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCBCu;
label_79dcbc:
    // 0x79dcbc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x79DCBCu;
    {
        const bool branch_taken_0x79dcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCBCu;
        // 0x79dcc0: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcbc) {
            ctx->pc = 0x79DD40u;
            goto label_79dd40;
        }
    }
    ctx->pc = 0x79DCC4u;
label_79dcc4:
    // 0x79dcc4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x79dcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x79dcc8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x79DCC8u;
    {
        const bool branch_taken_0x79dcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCC8u;
        // 0x79dccc: 0x8e050034  lw          $a1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcc8) {
            ctx->pc = 0x79DCFCu;
            goto label_79dcfc;
        }
    }
    ctx->pc = 0x79DCD0u;
    // 0x79dcd0: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79DCD0u;
    SET_GPR_U32(ctx, 31, 0x79DCD8u);
    ctx->pc = 0x79DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCD0u;
    // 0x79dcd4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DCD0u, 0x79DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DCD8u;
label_79dcd8:
    // 0x79dcd8: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x79dcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x79dcdc: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x79dcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x79dce0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x79dce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79dce4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x79dce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dce8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x79dce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dcec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x79dcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x79dcf0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x79dcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x79dcf4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x79DCF4u;
    {
        const bool branch_taken_0x79dcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DCF4u;
        // 0x79dcf8: 0xafb30008  sw          $s3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dcf4) {
            ctx->pc = 0x79DD20u;
            goto label_79dd20;
        }
    }
    ctx->pc = 0x79DCFCu;
label_79dcfc:
    // 0x79dcfc: 0xc1e8150  jal         func_7A0540
    ctx->pc = 0x79DCFCu;
    SET_GPR_U32(ctx, 31, 0x79DD04u);
    ctx->pc = 0x79DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DCFCu;
    // 0x79dd00: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0540u, 0x79DCFCu, 0x79DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD04u;
label_79dd04:
    // 0x79dd04: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x79dd04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x79dd08: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x79dd08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x79dd0c: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x79dd0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x79dd10: 0xb3a60007  sdl         $a2, 0x7($sp)
    ctx->pc = 0x79dd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dd14: 0xb7a60000  sdr         $a2, 0x0($sp)
    ctx->pc = 0x79dd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x79dd18: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x79dd18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x79dd1c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x79dd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_79dd20:
    // 0x79dd20: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dd24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x79dd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dd28: 0xc1e8160  jal         func_7A0580
    ctx->pc = 0x79DD28u;
    SET_GPR_U32(ctx, 31, 0x79DD30u);
    ctx->pc = 0x79DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD28u;
    // 0x79dd2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A0580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A0580u, 0x79DD28u, 0x79DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD30u;
label_79dd30:
    // 0x79dd30: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dd34: 0xc1e8168  jal         func_7A05A0
    ctx->pc = 0x79DD34u;
    SET_GPR_U32(ctx, 31, 0x79DD3Cu);
    ctx->pc = 0x79DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD34u;
    // 0x79dd38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A05A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A05A0u, 0x79DD34u, 0x79DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD3Cu;
label_79dd3c:
    // 0x79dd3c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x79dd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_79dd40:
    // 0x79dd40: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x79dd40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x79dd44: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79dd44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dd48: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x79dd48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x79dd4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x79dd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x79dd50: 0xc1e80aa  jal         func_7A02A8
    ctx->pc = 0x79DD50u;
    SET_GPR_U32(ctx, 31, 0x79DD58u);
    ctx->pc = 0x79DD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD50u;
    // 0x79dd54: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A02A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A02A8u, 0x79DD50u, 0x79DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD58u;
label_79dd58:
    // 0x79dd58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x79DD58u;
    {
        const bool branch_taken_0x79dd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x79dd58) {
            ctx->pc = 0x79DD90u;
            goto label_79dd90;
        }
    }
    ctx->pc = 0x79DD60u;
label_79dd60:
    // 0x79dd60: 0x5a200008  blezl       $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x79DD60u;
    {
        const bool branch_taken_0x79dd60 = (GPR_S32(ctx, 17) <= 0);
        if (branch_taken_0x79dd60) {
            ctx->pc = 0x79DD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DD60u;
            // 0x79dd64: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DD84u;
            goto label_79dd84;
        }
    }
    ctx->pc = 0x79DD68u;
    // 0x79dd68: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x79dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x79dd6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79DD6Cu;
    {
        const bool branch_taken_0x79dd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD6Cu;
        // 0x79dd70: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dd6c) {
            ctx->pc = 0x79DD80u;
            goto label_79dd80;
        }
    }
    ctx->pc = 0x79DD74u;
    // 0x79dd74: 0x113080  sll         $a2, $s1, 2
    ctx->pc = 0x79dd74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79dd78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79DD78u;
    SET_GPR_U32(ctx, 31, 0x79DD80u);
    ctx->pc = 0x79DD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79DD78u;
    // 0x79dd7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79DD78u, 0x79DD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79DD80u;
label_79dd80:
    // 0x79dd80: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x79dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_79dd84:
    // 0x79dd84: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x79DD84u;
    {
        const bool branch_taken_0x79dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DD84u;
        // 0x79dd88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79dd84) {
            ctx->pc = 0x79DD90u;
            goto label_79dd90;
        }
    }
    ctx->pc = 0x79DD8Cu;
label_79dd8c:
    // 0x79dd8c: 0x2268823  subu        $s1, $s1, $a2
    ctx->pc = 0x79dd8cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_79dd90:
    // 0x79dd90: 0x5e20ff8b  bgtzl       $s1, . + 4 + (-0x75 << 2)
    ctx->pc = 0x79DD90u;
    {
        const bool branch_taken_0x79dd90 = (GPR_S32(ctx, 17) > 0);
        if (branch_taken_0x79dd90) {
            ctx->pc = 0x79DD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79DD90u;
            // 0x79dd94: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79DBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79dbc0;
        }
    }
    ctx->pc = 0x79DD98u;
label_79dd98:
    // 0x79dd98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x79dd98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79dd9c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x79dd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x79dda0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x79dda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x79dda4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x79dda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79dda8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x79dda8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79ddac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x79ddacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79ddb0: 0x3e00008  jr          $ra
    ctx->pc = 0x79DDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79DDB0u;
        // 0x79ddb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79DDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79DDB8u;
}
